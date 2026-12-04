#import "SandPowers.h"
#import "MetalRenderer.h"
#import "Prince.h"
#import "MathUtils.h"
#import <MetalKit/MetalKit.h>

typedef struct {
    vector_float3 position;
    vector_float3 velocity;
    float life;
    float maxLife;
    float size;
    vector_float4 color;
} SandParticle;

typedef struct {
    SandParticle *particles;
    NSUInteger count;
    NSUInteger capacity;
} ParticleArray;

static inline void particleArrayInit(ParticleArray *array) {
    array->particles = NULL;
    array->count = 0;
    array->capacity = 0;
}

static inline void particleArrayAdd(ParticleArray *array, SandParticle p) {
    if (array->count >= array->capacity) {
        NSUInteger newCapacity = array->capacity == 0 ? 64 : array->capacity * 2;
        array->particles = (SandParticle *)realloc(array->particles, newCapacity * sizeof(SandParticle));
        array->capacity = newCapacity;
    }
    array->particles[array->count++] = p;
}

static inline void particleArrayRemoveAt(ParticleArray *array, NSUInteger index) {
    if (index < array->count) {
        array->count--;
        if (index < array->count) {
            memmove(&array->particles[index], &array->particles[index + 1], (array->count - index) * sizeof(SandParticle));
        }
    }
}

static inline void particleArrayClear(ParticleArray *array) {
    array->count = 0;
}

static inline void particleArrayFree(ParticleArray *array) {
    free(array->particles);
    array->particles = NULL;
    array->count = 0;
    array->capacity = 0;
}

@interface SandPowers ()

@property (nonatomic) MetalRenderer *renderer;
@property (nonatomic) Prince *prince;
@property (nonatomic) BOOL rewindActive;
@property (nonatomic) BOOL slowActive;
@property (nonatomic) BOOL eyeActive;
@property (nonatomic) BOOL blastActive;
@property (nonatomic) BOOL shieldActive;

@property (nonatomic) float rewindTimeRemaining;
@property (nonatomic) float slowTimeRemaining;
@property (nonatomic) float eyeTimeRemaining;
@property (nonatomic) float blastCooldown;
@property (nonatomic) float shieldTimeRemaining;

@property (nonatomic) ParticleArray rewindParticles;
@property (nonatomic) ParticleArray slowParticles;
@property (nonatomic) ParticleArray blastParticles;

@property (nonatomic) id<MTLBuffer> particleBuffer;
@property (nonatomic) id<MTLTexture> sandTexture;
@property (nonatomic) id<MTLRenderPipelineState> particlePipeline;

@end

@implementation SandPowers

- (instancetype)initWithRenderer:(MetalRenderer *)renderer prince:(Prince *)prince {
    self = [super init];
    if (self) {
        _renderer = renderer;
        _prince = prince;
        particleArrayInit(&_rewindParticles);
        particleArrayInit(&_slowParticles);
        particleArrayInit(&_blastParticles);
        _sandTexture = [_renderer loadTextureNamed:@"sand_particle"];
        [self buildParticlePipeline];
    }
    return self;
}

- (void)dealloc {
    particleArrayFree(&_rewindParticles);
    particleArrayFree(&_slowParticles);
    particleArrayFree(&_blastParticles);
}

- (void)buildParticlePipeline {
    id<MTLLibrary> library = [_renderer.device newDefaultLibrary];
    MTLRenderPipelineDescriptor *desc = [[MTLRenderPipelineDescriptor alloc] init];
    desc.label = @"Sand Particle Pipeline";
    desc.vertexFunction = [library newFunctionWithName:@"vertex_particle"];
    desc.fragmentFunction = [library newFunctionWithName:@"fragment_particle"];
    desc.colorAttachments[0].pixelFormat = _renderer.view.colorPixelFormat;
    desc.depthAttachmentPixelFormat = _renderer.view.depthStencilPixelFormat;

    // Additive blending for particles
    desc.colorAttachments[0].blendingEnabled = YES;
    desc.colorAttachments[0].sourceRGBBlendFactor = MTLBlendFactorSourceAlpha;
    desc.colorAttachments[0].destinationRGBBlendFactor = MTLBlendFactorOne;
    desc.colorAttachments[0].sourceAlphaBlendFactor = MTLBlendFactorOne;
    desc.colorAttachments[0].destinationAlphaBlendFactor = MTLBlendFactorOneMinusSourceAlpha;

    MTLVertexDescriptor *vertexDesc = [[MTLVertexDescriptor alloc] init];
    vertexDesc.attributes[0].format = MTLVertexFormatFloat3;
    vertexDesc.attributes[0].offset = 0;
    vertexDesc.attributes[0].bufferIndex = 0;
    vertexDesc.attributes[1].format = MTLVertexFormatFloat;
    vertexDesc.attributes[1].offset = sizeof(vector_float3);
    vertexDesc.attributes[1].bufferIndex = 0;
    vertexDesc.attributes[2].format = MTLVertexFormatFloat4;
    vertexDesc.attributes[2].offset = sizeof(vector_float3) + sizeof(float);
    vertexDesc.attributes[2].bufferIndex = 0;
    vertexDesc.layouts[0].stride = sizeof(SandParticle);
    vertexDesc.layouts[0].stepFunction = MTLVertexStepFunctionPerVertex;

    desc.vertexDescriptor = vertexDesc;

    NSError *error = nil;
    _particlePipeline = [_renderer.device newRenderPipelineStateWithDescriptor:desc error:&error];
    if (!_particlePipeline) {
        NSLog(@"Failed to create particle pipeline: %@", error);
    }
}

- (void)update:(CFTimeInterval)deltaTime {
    // Update rewind
    if (_rewindActive) {
        _rewindTimeRemaining -= deltaTime;
        [self emitRewindParticles:deltaTime];
        if (_rewindTimeRemaining <= 0) {
            _rewindActive = NO;
        }
    }

    // Update slow
    if (_slowActive) {
        _slowTimeRemaining -= deltaTime;
        [self emitSlowParticles:deltaTime];
        if (_slowTimeRemaining <= 0) {
            _slowActive = NO;
        }
    }

    // Update eye
    if (_eyeActive) {
        _eyeTimeRemaining -= deltaTime;
        if (_eyeTimeRemaining <= 0) {
            _eyeActive = NO;
        }
    }

    // Update blast
    if (_blastActive) {
        [self updateBlastParticles:deltaTime];
    }

    if (_blastCooldown > 0) {
        _blastCooldown -= deltaTime;
    }

    // Update shield
    if (_shieldActive) {
        _shieldTimeRemaining -= deltaTime;
        if (_shieldTimeRemaining <= 0) {
            _shieldActive = NO;
        }
    }

    // Update all particles
    [self updateParticles:&_rewindParticles deltaTime:deltaTime];
    [self updateParticles:&_slowParticles deltaTime:deltaTime];
    [self updateParticles:&_blastParticles deltaTime:deltaTime];

    // Upload to GPU buffer
    [self uploadParticles];
}

- (void)emitRewindParticles:(CFTimeInterval)deltaTime {
    int count = 20 * deltaTime;
    for (int i = 0; i < count; i++) {
        SandParticle p;
        float angle = (float)arc4random_uniform(360) * M_PI / 180.0;
        float radius = 0.5f + ((float)arc4random_uniform(100) / 100.0f) * 1.5f;
        vector_float3 princePos = [_prince getPosition];
        p.position = (vector_float3){(float)(cosf(angle) * radius + princePos.x), 0.5f + (float)arc4random_uniform(100) / 50.0f + princePos.y, (float)(sinf(angle) * radius + princePos.z)};
        p.velocity = (vector_float3){(float)(arc4random_uniform(200) - 100) / 200.0f, 2.0f, (float)(arc4random_uniform(200) - 100) / 200.0f};
        p.life = 0;
        p.maxLife = 1.0f + ((float)arc4random_uniform(100) / 100.0f) * 0.5f;
        p.size = 0.1f + ((float)arc4random_uniform(100) / 100.0f) * 0.1f;
        p.color = (vector_float4){1.0f, 0.8f, 0.3f, 0.8f};
        particleArrayAdd(&_rewindParticles, p);
    }
}

- (void)emitSlowParticles:(CFTimeInterval)deltaTime {
    int count = 10 * deltaTime;
    for (int i = 0; i < count; i++) {
        SandParticle p;
        float angle = (float)arc4random_uniform(360) * M_PI / 180.0;
        float radius = 2.0f + ((float)arc4random_uniform(100) / 100.0f) * 3.0f;
        vector_float3 princePos = [_prince getPosition];
        p.position = (vector_float3){(float)(cosf(angle) * radius + princePos.x), 0.5f + (float)arc4random_uniform(100) / 20.0f + princePos.y, (float)(sinf(angle) * radius + princePos.z)};
        p.velocity = (vector_float3){0.0f, 0.5f, 0.0f};
        p.life = 0;
        p.maxLife = 2.0f;
        p.size = 0.15f + ((float)arc4random_uniform(100) / 100.0f) * 0.1f;
        p.color = (vector_float4){0.5f, 0.7f, 1.0f, 0.5f};
        particleArrayAdd(&_slowParticles, p);
    }
}

- (void)updateBlastParticles:(CFTimeInterval)deltaTime {
    if (_blastParticles.count == 0) {
        // Initial blast
        for (int i = 0; i < 100; i++) {
            SandParticle p;
            float angle = (float)((M_PI * 2.0f / 100.0f) * i);
            float elevation = ((float)arc4random_uniform(60) - 30.0f) * M_PI / 180.0f;
            float speed = 15.0f + ((float)arc4random_uniform(100) / 100.0f) * 10.0f;
            p.position = [_prince getPosition];
            p.velocity = (vector_float3){cosf(elevation) * cosf(angle) * speed, sinf(elevation) * speed, cosf(elevation) * sinf(angle) * speed};
            p.life = 0;
            p.maxLife = 1.5f;
            p.size = 0.2f + ((float)arc4random_uniform(100) / 100.0f) * 0.2f;
            p.color = (vector_float4){1.0f, 0.7f, 0.2f, 1.0f};
            particleArrayAdd(&_blastParticles, p);
        }
    }
    _blastActive = NO; // One frame burst
}

- (void)updateParticles:(ParticleArray *)particles deltaTime:(CFTimeInterval)deltaTime {
    for (int i = (int)particles->count - 1; i >= 0; i--) {
        SandParticle *p = &particles->particles[i];
        p->life += deltaTime;
        p->position = pop_vector_add(p->position, pop_vector_multiply(p->velocity, deltaTime));
        p->velocity.y += -5.0 * deltaTime; // Gravity

        if (p->life >= p->maxLife) {
            particleArrayRemoveAt(particles, i);
        }
    }
}

- (void)uploadParticles {
    NSUInteger total = _rewindParticles.count + _slowParticles.count + _blastParticles.count;
    if (total == 0) return;

    SandParticle *data = (SandParticle *)malloc(sizeof(SandParticle) * total);
    NSUInteger idx = 0;

    for (NSUInteger i = 0; i < _rewindParticles.count; i++) {
        data[idx++] = _rewindParticles.particles[i];
    }
    for (NSUInteger i = 0; i < _slowParticles.count; i++) {
        data[idx++] = _slowParticles.particles[i];
    }
    for (NSUInteger i = 0; i < _blastParticles.count; i++) {
        data[idx++] = _blastParticles.particles[i];
    }

    _particleBuffer = [_renderer.device newBufferWithBytes:data length:total * sizeof(SandParticle) options:MTLResourceStorageModeShared];

    free(data);
}

- (void)renderRewindEffect:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    if (_rewindParticles.count == 0) return;

    [encoder setRenderPipelineState:_particlePipeline];
    [encoder setVertexBuffer:_particleBuffer offset:0 atIndex:0];
    [encoder setFragmentTexture:_sandTexture atIndex:0];
    [encoder drawPrimitives:MTLPrimitiveTypePoint vertexStart:0 vertexCount:_rewindParticles.count];
}

- (void)renderSlowEffect:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    if (_slowParticles.count == 0) return;

    [encoder setRenderPipelineState:_particlePipeline];
    [encoder setVertexBuffer:_particleBuffer offset:_rewindParticles.count * sizeof(SandParticle) atIndex:0];
    [encoder setFragmentTexture:_sandTexture atIndex:0];
    [encoder drawPrimitives:MTLPrimitiveTypePoint vertexStart:0 vertexCount:_slowParticles.count];
}

- (void)renderEyeEffect:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    // Eye effect is a full-screen post-process
    // Would render a full-screen quad with eye shader
}

- (void)renderBlastEffect:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    if (_blastParticles.count == 0) return;

    [encoder setRenderPipelineState:_particlePipeline];
    [encoder setVertexBuffer:_particleBuffer offset:(_rewindParticles.count + _slowParticles.count) * sizeof(SandParticle) atIndex:0];
    [encoder setFragmentTexture:_sandTexture atIndex:0];
    [encoder drawPrimitives:MTLPrimitiveTypePoint vertexStart:0 vertexCount:_blastParticles.count];
}

- (BOOL)activatePower:(SandPowerType)power {
    switch (power) {
        case SandPowerRewind:
            if ([_prince getSandPower] >= 10 && !_rewindActive) {
                _rewindActive = YES;
                _rewindTimeRemaining = 5.0;
                [_prince addSandPower:-10];
                return YES;
            }
            break;
        case SandPowerSlow:
            if ([_prince getSandPower] >= 15 && !_slowActive) {
                _slowActive = YES;
                _slowTimeRemaining = 4.0;
                [_prince addSandPower:-15];
                return YES;
            }
            break;
        case SandPowerEye:
            if ([_prince getSandPower] >= 20 && !_eyeActive) {
                _eyeActive = YES;
                _eyeTimeRemaining = 6.0;
                [_prince addSandPower:-20];
                return YES;
            }
            break;
        case SandPowerBlast:
            if ([_prince getSandPower] >= 30 && _blastCooldown <= 0) {
                _blastActive = YES;
                _blastCooldown = 10.0;
                [_prince addSandPower:-30];
                return YES;
            }
            break;
        case SandPowerShield:
            if ([_prince getSandPower] >= 25 && !_shieldActive) {
                _shieldActive = YES;
                _shieldTimeRemaining = 3.0;
                [_prince addSandPower:-25];
                return YES;
            }
            break;
        case SandPowerWave:
            if ([_prince getSandPower] >= 20) {
                // Instant wave attack
                [_prince addSandPower:-20];
                return YES;
            }
            break;
    }
    return NO;
}

- (void)deactivatePower:(SandPowerType)power {
    switch (power) {
        case SandPowerRewind: _rewindActive = NO; break;
        case SandPowerSlow: _slowActive = NO; break;
        case SandPowerEye: _eyeActive = NO; break;
        case SandPowerShield: _shieldActive = NO; break;
        default: break;
    }
}

- (BOOL)isPowerActive:(SandPowerType)power {
    switch (power) {
        case SandPowerRewind: return _rewindActive;
        case SandPowerSlow: return _slowActive;
        case SandPowerEye: return _eyeActive;
        case SandPowerBlast: return _blastActive;
        case SandPowerShield: return _shieldActive;
        default: return NO;
    }
}

- (float)getPowerCost:(SandPowerType)power {
    switch (power) {
        case SandPowerRewind: return 10;
        case SandPowerSlow: return 15;
        case SandPowerEye: return 20;
        case SandPowerBlast: return 30;
        case SandPowerShield: return 25;
        case SandPowerWave: return 20;
    }
    return 0;
}

- (void)addSandTank {
    [_prince addSandTank];
}

@end