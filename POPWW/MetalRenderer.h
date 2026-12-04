#import <Foundation/Foundation.h>
#import <Metal/Metal.h>
#import <MetalKit/MetalKit.h>
#import <simd/simd.h>

typedef struct {
    matrix_float4x4 modelViewProjection;
    matrix_float4x4 modelView;
    matrix_float4x4 projectionMatrix;
    matrix_float3x3 normalMatrix;
    vector_float4 color;
    float time;
    float padding[2];
} Uniforms;

typedef struct {
    vector_float4 position;
    vector_float2 texCoord;
    vector_float3 normal;
    vector_float4 color;
} Vertex;

@interface MetalRenderer : NSObject

@property (readonly, nonatomic) id<MTLDevice> device;
@property (readonly, nonatomic) id<MTLCommandQueue> commandQueue;
@property (readonly, nonatomic) id<MTLRenderPipelineState> pipelineState;
@property (readonly, nonatomic) id<MTLDepthStencilState> depthStencilState;
@property (readonly, nonatomic) id<MTLBuffer> uniformBuffer;
@property (readonly, nonatomic) MTKView *view;

- (instancetype)initWithView:(MTKView *)view;
- (void)renderFrameWithDeltaTime:(CFTimeInterval)deltaTime gameEngine:(id)gameEngine;
- (void)resize:(CGSize)size;
- (id<MTLBuffer>)createVertexBuffer:(const Vertex *)vertices count:(NSUInteger)count;
- (id<MTLBuffer>)createIndexBuffer:(const uint16_t *)indices count:(NSUInteger)count;
- (id<MTLTexture>)loadTextureNamed:(NSString *)name;
- (void)drawMesh:(id)mesh withUniforms:(Uniforms *)uniforms;
- (void)setProjectionMatrix:(matrix_float4x4)matrix;
- (void)setUniforms:(Uniforms)uniforms;

@end