#import "MetalRenderer.h"
#import "GameEngine.h"
#import "MathUtils.h"
#import <MetalKit/MetalKit.h>

static const NSUInteger kMaxFramesInFlight = 3;

@implementation MetalRenderer {
    MTKView *_view;
    id<MTLBuffer> _uniformBuffer;
    Uniforms _uniforms;
    CFTimeInterval _totalTime;
    NSUInteger _frameIndex;
    id<MTLBuffer> _uniformBuffers[kMaxFramesInFlight];
    dispatch_semaphore_t _frameBoundarySemaphore;
}

- (instancetype)initWithView:(MTKView *)view {
    self = [super init];
    if (self) {
        _view = view;
        _device = view.device;
        _commandQueue = [_device newCommandQueue];

        // Create semaphore for frame pacing
        _frameBoundarySemaphore = dispatch_semaphore_create(kMaxFramesInFlight);

        // Create uniform buffers for triple buffering
        for (NSUInteger i = 0; i < kMaxFramesInFlight; i++) {
            _uniformBuffers[i] = [_device newBufferWithLength:sizeof(Uniforms) options:MTLResourceStorageModeShared];
        }
        _uniformBuffer = _uniformBuffers[0];

        // Build pipeline
        [self buildPipeline];
        [self buildDepthStencil];

        _totalTime = 0;
        _frameIndex = 0;
    }
    return self;
}

- (MTKView *)view {
    return _view;
}

- (void)buildPipeline {
    // Load default library
    id<MTLLibrary> library = [_device newDefaultLibrary];
    if (!library) {
        NSLog(@"ERROR: Failed to create default library");
        return;
    }

    // Create pipeline descriptor
    MTLRenderPipelineDescriptor *pipelineDesc = [[MTLRenderPipelineDescriptor alloc] init];
    pipelineDesc.label = @"POPWW Main Pipeline";
    pipelineDesc.vertexFunction = [library newFunctionWithName:@"vertex_main"];
    pipelineDesc.fragmentFunction = [library newFunctionWithName:@"fragment_main"];
    pipelineDesc.colorAttachments[0].pixelFormat = _view.colorPixelFormat;
    pipelineDesc.depthAttachmentPixelFormat = _view.depthStencilPixelFormat;

    // Vertex descriptor
    MTLVertexDescriptor *vertexDesc = [[MTLVertexDescriptor alloc] init];
    // Position
    vertexDesc.attributes[0].format = MTLVertexFormatFloat4;
    vertexDesc.attributes[0].offset = 0;
    vertexDesc.attributes[0].bufferIndex = 0;
    // TexCoord
    vertexDesc.attributes[1].format = MTLVertexFormatFloat2;
    vertexDesc.attributes[1].offset = offsetof(Vertex, texCoord);
    vertexDesc.attributes[1].bufferIndex = 0;
    // Normal
    vertexDesc.attributes[2].format = MTLVertexFormatFloat3;
    vertexDesc.attributes[2].offset = offsetof(Vertex, normal);
    vertexDesc.attributes[2].bufferIndex = 0;
    // Color
    vertexDesc.attributes[3].format = MTLVertexFormatFloat4;
    vertexDesc.attributes[3].offset = offsetof(Vertex, color);
    vertexDesc.attributes[3].bufferIndex = 0;

    vertexDesc.layouts[0].stride = sizeof(Vertex);
    vertexDesc.layouts[0].stepRate = 1;
    vertexDesc.layouts[0].stepFunction = MTLVertexStepFunctionPerVertex;

    pipelineDesc.vertexDescriptor = vertexDesc;

    NSError *error = nil;
    _pipelineState = [_device newRenderPipelineStateWithDescriptor:pipelineDesc error:&error];
    if (!_pipelineState) {
        NSLog(@"ERROR: Failed to create pipeline state: %@", error);
    }
}

- (void)buildDepthStencil {
    MTLDepthStencilDescriptor *desc = [[MTLDepthStencilDescriptor alloc] init];
    desc.depthCompareFunction = MTLCompareFunctionLessEqual;
    desc.depthWriteEnabled = YES;
    _depthStencilState = [_device newDepthStencilStateWithDescriptor:desc];
}

- (void)renderFrameWithDeltaTime:(CFTimeInterval)deltaTime gameEngine:(id)gameEngine {
    // Wait for frame boundary
    dispatch_semaphore_wait(_frameBoundarySemaphore, DISPATCH_TIME_FOREVER);

    _totalTime += deltaTime;
    _frameIndex = (_frameIndex + 1) % kMaxFramesInFlight;
    _uniformBuffer = _uniformBuffers[_frameIndex];

    // Get current drawable
    id<MTLDrawable> drawable = _view.currentDrawable;
    if (!drawable) {
        dispatch_semaphore_signal(_frameBoundarySemaphore);
        return;
    }

    // Create render pass descriptor
    MTLRenderPassDescriptor *renderPassDesc = _view.currentRenderPassDescriptor;
    if (!renderPassDesc) {
        dispatch_semaphore_signal(_frameBoundarySemaphore);
        return;
    }

    // Create command buffer
    id<MTLCommandBuffer> commandBuffer = [_commandQueue commandBuffer];
    commandBuffer.label = @"Frame Command Buffer";

    // Add completion handler for frame pacing
    MetalRenderer * __weak weakSelf = self;
    [commandBuffer addCompletedHandler:^(id<MTLCommandBuffer> buffer) {
        MetalRenderer *strongSelf = weakSelf;
        if (strongSelf) {
            dispatch_semaphore_signal(strongSelf->_frameBoundarySemaphore);
        }
    }];

    // Create render encoder
    id<MTLRenderCommandEncoder> encoder = [commandBuffer renderCommandEncoderWithDescriptor:renderPassDesc];
    encoder.label = @"Main Render Encoder";

    [encoder setRenderPipelineState:_pipelineState];
    [encoder setDepthStencilState:_depthStencilState];
    [encoder setCullMode:MTLCullModeBack];
    [encoder setFrontFacingWinding:MTLWindingCounterClockwise];

    // Update uniforms
    _uniforms.time = _totalTime;
    memcpy(_uniformBuffer.contents, &_uniforms, sizeof(Uniforms));

    [encoder setVertexBuffer:_uniformBuffer offset:0 atIndex:1];
    [encoder setFragmentBuffer:_uniformBuffer offset:0 atIndex:1];

    // Let game engine render
    [(GameEngine *)gameEngine renderWithEncoder:encoder uniforms:_uniforms];

    [encoder endEncoding];

    [commandBuffer presentDrawable:drawable];
    [commandBuffer commit];
}

- (void)resize:(CGSize)size {
    // Update projection matrix in uniforms
    float aspect = size.width / size.height;
    float fov = M_PI / 4.0; // 45 degrees
    float nearZ = 0.1;
    float farZ = 1000.0;

    float yScale = 1.0 / tanf(fov * 0.5);
    float xScale = yScale / aspect;

    matrix_float4x4 projection = pop_matrix_identity();
    projection.columns[0][0] = xScale;
    projection.columns[1][1] = yScale;
    projection.columns[2][2] = -(farZ + nearZ) / (farZ - nearZ);
    projection.columns[2][3] = -1.0;
    projection.columns[3][2] = -(2.0 * farZ * nearZ) / (farZ - nearZ);

    _uniforms.modelViewProjection = projection;
}

- (id<MTLBuffer>)createVertexBuffer:(const Vertex *)vertices count:(NSUInteger)count {
    return [_device newBufferWithBytes:vertices length:count * sizeof(Vertex) options:MTLResourceStorageModeShared];
}

- (id<MTLBuffer>)createIndexBuffer:(const uint16_t *)indices count:(NSUInteger)count {
    return [_device newBufferWithBytes:indices length:count * sizeof(uint16_t) options:MTLResourceStorageModeShared];
}

- (id<MTLTexture>)loadTextureNamed:(NSString *)name {
    MTKTextureLoader *loader = [[MTKTextureLoader alloc] initWithDevice:_device];
    NSError *error = nil;
    id<MTLTexture> texture = [loader newTextureWithName:name scaleFactor:1.0 bundle:[NSBundle mainBundle] options:nil error:&error];
    if (!texture) {
        NSLog(@"Failed to load texture %@: %@", name, error);
    }
    return texture;
}

- (void)drawMesh:(id)mesh withUniforms:(Uniforms *)uniforms {
    // This would be implemented to draw a mesh with the given uniforms
    // mesh would contain vertex/index buffers, material, etc.
}

- (void)setUniforms:(Uniforms)uniforms {
    _uniforms = uniforms;
}

- (void)setProjectionMatrix:(matrix_float4x4)matrix {
    _uniforms.projectionMatrix = matrix;
}

@end