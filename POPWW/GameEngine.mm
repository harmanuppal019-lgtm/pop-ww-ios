#import "GameEngine.h"
#import "MetalRenderer.h"
#import "AssetManager.h"
#import "InputManager.h"
#import "Prince.h"
#import "Enemy.h"
#import "Level.h"
#import "SandPowers.h"
#import "AudioEngine.h"
#import "MathUtils.h"
#import <MetalKit/MetalKit.h>

@interface GameEngine ()

@property (nonatomic) GameState currentState;
@property (nonatomic) CFTimeInterval gameTime;
@property (strong, nonatomic) MetalRenderer *renderer;
@property (strong, nonatomic) AssetManager *assetManager;
@property (strong, nonatomic) Prince *prince;
@property (strong, nonatomic) Level *currentLevel;
@property (strong, nonatomic) SandPowers *sandPowers;
@property (strong, nonatomic) AudioEngine *audioEngine;
@property (nonatomic) matrix_float4x4 viewMatrix;
@property (nonatomic) matrix_float4x4 projectionMatrix;
@property (nonatomic) vector_float3 cameraPosition;
@property (nonatomic) vector_float3 cameraTarget;
@property (nonatomic) float cameraDistance;
@property (nonatomic) float cameraAngleX;
@property (nonatomic) float cameraAngleY;
@property (nonatomic) BOOL isInitialized;
@property (nonatomic) int currentLevelIndex;
@property (nonatomic) BOOL slowMotionActive;
@property (nonatomic) float timeScale;

@end

@implementation GameEngine

- (instancetype)initWithRenderer:(MetalRenderer *)renderer {
    self = [super init];
    if (self) {
        _renderer = renderer;
        _assetManager = [[AssetManager alloc] initWithRenderer:renderer];
        _currentState = GameStateLoading;
        _gameTime = 0;
        _isInitialized = NO;
        _currentLevelIndex = 0;
        _slowMotionActive = NO;
        _timeScale = 1.0;

        // Camera defaults
        _cameraDistance = 8.0;
        _cameraAngleX = 0.5;
        _cameraAngleY = 0.0;
        _cameraPosition = vector_float3(0, 3, 8);
        _cameraTarget = vector_float3(0, 1.5, 0);
    }
    return self;
}

- (void)loadAssets {
    NSLog(@"Loading game assets...");
    [_assetManager loadAllAssets];
    NSLog(@"Assets loaded");
}

- (void)initializeGame {
    NSLog(@"Initializing game...");

    // Create player
    _prince = [[Prince alloc] init];

    // Create sand powers
    _sandPowers = [[SandPowers alloc] initWithRenderer:_renderer prince:_prince];

    // Create audio engine
    _audioEngine = [AudioEngine sharedInstance];
    [_audioEngine start];

    // Load first level
    [self loadLevel:0];

    // Setup initial view/projection
    CGSize size = _renderer.view.drawableSize;
    float aspect = size.width / size.height;
    float fov = M_PI / 4.0;
    float nearZ = 0.1;
    float farZ = 1000.0;

    float yScale = 1.0 / tanf(fov * 0.5);
    float xScale = yScale / aspect;

    _projectionMatrix = pop_matrix_identity();
    _projectionMatrix.columns[0][0] = xScale;
    _projectionMatrix.columns[1][1] = yScale;
    _projectionMatrix.columns[2][2] = -(farZ + nearZ) / (farZ - nearZ);
    _projectionMatrix.columns[2][3] = -1.0;
    _projectionMatrix.columns[3][2] = -(2.0 * farZ * nearZ) / (farZ - nearZ);

    _currentState = GameStatePlaying;
    _isInitialized = YES;

    // Start music
    [_audioEngine playMusic:@"music_main" loop:YES fadeIn:2.0];

    NSLog(@"Game initialized");
}

- (void)loadLevel:(int)levelIndex {
    _currentLevelIndex = levelIndex;
    LevelType type = (LevelType)(levelIndex % 8);
    _currentLevel = [[Level alloc] initWithType:type renderer:_renderer];

    // Position prince at level start
    // Position prince at level start (uses internal struct, direct access for init)
    _prince->_data.position = _currentLevel.playerStartPosition;
    _prince->_data.facing = _currentLevel.playerStartFacing;

    // Reset camera
    _cameraTarget = _prince.position;
    _cameraTarget.y = 1.5;

    // Enemies already spawned in Level init

    NSLog(@"Loaded level: %@", _currentLevel.name);
}

- (void)nextLevel {
    [self loadLevel:_currentLevelIndex + 1];
}

- (void)restartLevel {
    [self loadLevel:_currentLevelIndex];
}

- (void)update:(CFTimeInterval)deltaTime input:(InputManager *)input {
    if (!_isInitialized) return;

    // Apply time scale
    float scaledDelta = deltaTime * _timeScale;
    _gameTime += scaledDelta;

    // Handle sand power input
    [self handleSandPowersInput:input];

    // Update sand powers
    [_sandPowers update:scaledDelta];

    // Update time scale for slow motion
    _timeScale = [_sandPowers isPowerActive:SandPowerSlow] ? 0.3 : 1.0;

    // Update prince
    [_prince update:scaledDelta input:input cameraAngleY:_cameraAngleY];

    // Update camera to follow prince
    [self updateCamera:scaledDelta];

    // Update level (enemies, checkpoints)
    [_currentLevel update:scaledDelta prince:_prince];

    // Check checkpoints
    if ([_currentLevel checkCheckpoint:[_prince getPosition]]) {
        NSLog(@"Checkpoint reached: %d", _currentLevel.currentCheckpointIndex);
        [_audioEngine playSFX:@"sfx_sand" volume:0.5 pitch:1.0];
    }

    // Check death
    if ([_prince getHealth] <= 0) {
        [self changeState:GameStateGameOver];
    }

    // Update view matrix
    _viewMatrix = matrix_look_at(_cameraPosition, _cameraTarget, vector_float3(0, 1, 0));

    // Update uniforms in renderer
    Uniforms uniforms;
    uniforms.modelViewProjection = matrix_multiply(_projectionMatrix, _viewMatrix);
    uniforms.modelView = _viewMatrix;

    matrix_float3x3 upperLeft = matrix_float3x3(
        _viewMatrix.columns[0].xyz,
        _viewMatrix.columns[1].xyz,
        _viewMatrix.columns[2].xyz
    );
    uniforms.normalMatrix = matrix_transpose(matrix_inverse(upperLeft));

    uniforms.color = vector_float4(1, 1, 1, 1);
    uniforms.time = _gameTime;

    [_renderer setUniforms:uniforms];
    [_renderer setProjectionMatrix:_projectionMatrix];
}

- (void)handleSandPowersInput:(InputManager *)input {
    // L1 - Rewind (buttonX for now)
    if (input.buttonXPressed && ![_sandPowers isPowerActive:SandPowerRewind]) {
        if ([_sandPowers activatePower:SandPowerRewind]) {
            [_audioEngine playSFX:@"sfx_sand" volume:0.7 pitch:1.2];
        }
    }

    // L2 - Slow (buttonY for now)
    if (input.buttonYPressed && ![_sandPowers isPowerActive:SandPowerSlow]) {
        if ([_sandPowers activatePower:SandPowerSlow]) {
            [_audioEngine playSFX:@"sfx_sand" volume:0.7 pitch:0.8];
        }
    }

    // R2 - Eye
    if (input.buttonAPressed && input.buttonBPressed && ![_sandPowers isPowerActive:SandPowerEye]) {
        // Combo for eye
        if ([_sandPowers activatePower:SandPowerEye]) {
            [_audioEngine playSFX:@"sfx_sand" volume:0.7 pitch:1.5];
        }
    }

    // L1+R1 - Blast
    if (input.buttonXPressed && input.buttonYPressed) {
        if ([_sandPowers activatePower:SandPowerBlast]) {
            [_audioEngine playSFX:@"sfx_sand" volume:1.0 pitch:0.7];
            // Damage nearby enemies
            for (Enemy *enemy in _currentLevel.enemies) {
                if ([enemy isAlive]) {
                    float dist = vector_distance([_prince getPosition], [enemy getPosition]);
                    if (dist < 8.0) {
                        vector_float3 dir = vector_normalize(vector_subtract([enemy getPosition], [_prince getPosition]));
                        [enemy takeDamage:30 fromDirection:dir isParry:NO];
                    }
                }
            }
        }
    }
}

- (void)updateCamera:(CFTimeInterval)deltaTime {
    // Smooth camera follow
    vector_float3 targetPos = _prince.position;
    targetPos.y = 1.5; // Camera looks at prince's waist

    // Smooth interpolation
    _cameraTarget = pop_vector_lerp(_cameraTarget, targetPos, 5.0 * deltaTime);

    // Camera orbit around prince
    _cameraPosition.x = _cameraTarget.x + _cameraDistance * sinf(_cameraAngleY) * cosf(_cameraAngleX);
    _cameraPosition.y = _cameraTarget.y + _cameraDistance * sinf(_cameraAngleX);
    _cameraPosition.z = _cameraTarget.z + _cameraDistance * cosf(_cameraAngleY) * cosf(_cameraAngleX);
}

- (void)renderWithEncoder:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    if (!_isInitialized) return;

    // Render level geometry
    [_currentLevel renderWithEncoder:encoder uniforms:uniforms];

    // Render prince (simple capsule for now)
    [self renderPrince:encoder uniforms:uniforms];

    // Render enemies
    for (Enemy *enemy in _currentLevel.enemies) {
        if ([enemy isAlive]) {
            [self renderEnemy:enemy encoder:encoder uniforms:uniforms];
        }
    }

    // Render sand power effects
    [_sandPowers renderRewindEffect:encoder uniforms:uniforms];
    [_sandPowers renderSlowEffect:encoder uniforms:uniforms];
    [_sandPowers renderBlastEffect:encoder uniforms:uniforms];
}

- (void)renderPrince:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    matrix_float4x4 princeTransform = [_prince getTransformMatrix];

    Uniforms princeUniforms = uniforms;
    princeUniforms.modelView = matrix_multiply(_viewMatrix, princeTransform);
    princeUniforms.modelViewProjection = matrix_multiply(_projectionMatrix, princeUniforms.modelView);

    matrix_float3x3 upperLeft = matrix_float3x3(
        princeUniforms.modelView.columns[0].xyz,
        princeUniforms.modelView.columns[1].xyz,
        princeUniforms.modelView.columns[2].xyz
    );
    princeUniforms.normalMatrix = matrix_transpose(matrix_inverse(upperLeft));

    // Apply sand power visual effects
    if ([_sandPowers isPowerActive:SandPowerRewind]) {
        princeUniforms.color = vector_float4(1.0, 0.8, 0.3, 1.0); // Gold tint
    } else if ([_sandPowers isPowerActive:SandPowerShield]) {
        princeUniforms.color = vector_float4(0.5, 0.7, 1.0, 1.0); // Blue shield
    } else {
        princeUniforms.color = vector_float4(1, 1, 1, 1);
    }

    memcpy(_renderer.uniformBuffer.contents, &princeUniforms, sizeof(Uniforms));

    // Draw prince capsule (placeholder geometry)
    // In real implementation, use skinned mesh from .ANM files
    [self drawCapsuleAtOrigin:encoder];
}

- (void)renderEnemy:(Enemy *)enemy encoder:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    matrix_float4x4 enemyTransform = [enemy getTransformMatrix];

    Uniforms enemyUniforms = uniforms;
    enemyUniforms.modelView = matrix_multiply(_viewMatrix, enemyTransform);
    enemyUniforms.modelViewProjection = matrix_multiply(_projectionMatrix, enemyUniforms.modelView);

    matrix_float3x3 upperLeft = matrix_float3x3(
        enemyUniforms.modelView.columns[0].xyz,
        enemyUniforms.modelView.columns[1].xyz,
        enemyUniforms.modelView.columns[2].xyz
    );
    enemyUniforms.normalMatrix = matrix_transpose(matrix_inverse(upperLeft));

    // Color based on enemy type/state
    switch (enemy.type) {
        case EnemyTypeSandCreature:
            enemyUniforms.color = vector_float4(0.8, 0.4, 0.2, 1.0);
            break;
        case EnemyTypeSandWarrior:
            enemyUniforms.color = vector_float4(0.6, 0.3, 0.1, 1.0);
            break;
        case EnemyTypeSandArcher:
            enemyUniforms.color = vector_float4(0.7, 0.5, 0.3, 1.0);
            break;
        case EnemyTypeSandMage:
            enemyUniforms.color = vector_float4(0.5, 0.3, 0.6, 1.0);
            break;
        case EnemyTypeBossShade:
            enemyUniforms.color = vector_float4(0.2, 0.1, 0.3, 1.0);
            break;
        case EnemyTypeBossDahaka:
            enemyUniforms.color = vector_float4(0.1, 0.05, 0.2, 1.0);
            break;
        case EnemyTypeBossKaileena:
            enemyUniforms.color = vector_float4(0.3, 0.2, 0.4, 1.0);
            break;
    }

    if (enemy.state == EnemyStateStunned) {
        enemyUniforms.color = vector_float4(1.0, 1.0, 0.5, 1.0); // Yellow when stunned
    }

    memcpy(_renderer.uniformBuffer.contents, &enemyUniforms, sizeof(Uniforms));

    [self drawCapsuleAtOrigin:encoder];
}

- (void)drawCapsuleAtOrigin:(id<MTLRenderCommandEncoder>)encoder {
    // Simple capsule geometry for testing
    // In production, use proper skinned meshes
    static id<MTLBuffer> capsuleVertexBuffer = nil;
    static id<MTLBuffer> capsuleIndexBuffer = nil;
    static NSUInteger capsuleIndexCount = 0;

    static dispatch_once_t onceToken;
    dispatch_once(&onceToken, ^{
        // Generate capsule
        NSMutableArray<Vertex> *vertices = [NSMutableArray array];
        NSMutableArray<uint16_t> *indices = [NSMutableArray array];

        int rings = 8;
        int segments = 12;
        float radius = 0.4;
        float height = 1.8;

        for (int r = 0; r <= rings; r++) {
            float v = (float)r / rings;
            float y, ringRadius;

            if (v < 0.5) {
                // Bottom hemisphere
                float phi = M_PI * (v * 2.0);
                y = -height * 0.5 + radius * (1 - cosf(phi));
                ringRadius = radius * sinf(phi);
            } else {
                // Top hemisphere
                float phi = M_PI * ((v - 0.5) * 2.0);
                y = height * 0.5 - radius * (1 - cosf(phi));
                ringRadius = radius * sinf(phi);
            }

            for (int s = 0; s < segments; s++) {
                float u = (float)s / segments;
                float theta = 2 * M_PI * u;
                float x = cosf(theta) * ringRadius;
                float z = sinf(theta) * ringRadius;

                Vertex vert;
                vert.position = vector_float4(x, y, z, 1);
                vert.texCoord = vector_float2(u, v);
                vert.normal = vector_normalize(vector_float3(x, y * 0.5, z));
                vert.color = vector_float4(1, 1, 1, 1);
                [vertices addObject:@(vert)];
            }
        }

        // Indices
        for (int r = 0; r < rings; r++) {
            for (int s = 0; s < segments; s++) {
                int nextS = (s + 1) % segments;
                int curr = r * segments + s;
                int next = r * segments + nextS;
                int currNext = (r + 1) * segments + s;
                int nextNext = (r + 1) * segments + nextS;

                [indices addObject:@(curr)];
                [indices addObject:@(currNext)];
                [indices addObject:@(next)];
                [indices addObject:@(next)];
                [indices addObject:@(currNext)];
                [indices addObject:@(nextNext)];
            }
        }

        Vertex *vData = malloc(vertices.count * sizeof(Vertex));
        for (int i = 0; i < vertices.count; i++) {
            vData[i] = *(Vertex *)[vertices[i] valuePtr];
        }

        uint16_t *iData = malloc(indices.count * sizeof(uint16_t));
        for (int i = 0; i < indices.count; i++) {
            iData[i] = *(uint16_t *)[indices[i] valuePtr];
        }

        capsuleVertexBuffer = [_renderer createVertexBuffer:vData count:vertices.count];
        capsuleIndexBuffer = [_renderer createIndexBuffer:iData count:indices.count];
        capsuleIndexCount = indices.count;

        free(vData);
        free(iData);
    });

    [encoder setVertexBuffer:capsuleVertexBuffer offset:0 atIndex:0];
    [encoder drawIndexedPrimitives:MTLPrimitiveTypeTriangle
                         indexCount:capsuleIndexCount
                          indexType:MTLIndexTypeUInt16
                        indexBuffer:capsuleIndexBuffer
                      indexBufferOffset:0];
}

- (void)onResize:(CGSize)size {
    float aspect = size.width / size.height;
    float fov = M_PI / 4.0;
    float nearZ = 0.1;
    float farZ = 1000.0;

    float yScale = 1.0 / tanf(fov * 0.5);
    float xScale = yScale / aspect;

    _projectionMatrix = pop_matrix_identity();
    _projectionMatrix.columns[0][0] = xScale;
    _projectionMatrix.columns[1][1] = yScale;
    _projectionMatrix.columns[2][2] = -(farZ + nearZ) / (farZ - nearZ);
    _projectionMatrix.columns[2][3] = -1.0;
    _projectionMatrix.columns[3][2] = -(2.0 * farZ * nearZ) / (farZ - nearZ);
}

- (void)pause {
    _currentState = GameStatePaused;
    [_audioEngine pauseAll];
}

- (void)resume {
    _currentState = GameStatePlaying;
    [_audioEngine resumeAll];
}

- (void)saveState {
    NSLog(@"Saving game state...");
    // Save to UserDefaults or file
}

- (void)restoreState {
    NSLog(@"Restoring game state...");
    // Load from UserDefaults or file
}

- (void)changeState:(GameState)newState {
    _currentState = newState;
    if (newState == GameStateGameOver) {
        [_audioEngine stopMusic:1.0];
        // Show game over screen after delay
        dispatch_after(dispatch_time(DISPATCH_TIME_NOW, (int64_t)(3.0 * NSEC_PER_SEC)), dispatch_get_main_queue(), ^{
            [self restartLevel];
        });
    }
}

- (void)dealloc {
    [_audioEngine stop];
}

@end