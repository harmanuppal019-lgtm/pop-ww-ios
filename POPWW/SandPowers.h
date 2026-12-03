#import <Foundation/Foundation.h>
#import <Metal/Metal.h>
#import <simd/simd.h>

@class MetalRenderer;
@class Prince;

// Uniforms struct matching Metal shader definition
typedef struct {
    matrix_float4x4 modelViewProjection;
    matrix_float4x4 modelView;
    matrix_float3x3 normalMatrix;
    vector_float4 color;
    float time;
} Uniforms;

typedef enum {
    SandPowerRewind = 0,    // Rewind time (L1/R1)
    SandPowerSlow,          // Slow time (L2)
    SandPowerEye,           // Reveal secrets (R2)
    SandPowerBlast,         // Shockwave (L1+R1)
    SandPowerShield,        // Damage immunity
    SandPowerWave           // Sand wave attack
} SandPowerType;

@interface SandPowers : NSObject

@property (readonly, nonatomic) float rewindTimeRemaining;
@property (readonly, nonatomic) float slowTimeRemaining;
@property (readonly, nonatomic) float eyeTimeRemaining;
@property (readonly, nonatomic) BOOL blastReady;
@property (readonly, nonatomic) BOOL shieldActive;

- (instancetype)initWithRenderer:(MetalRenderer *)renderer prince:(Prince *)prince;
- (void)update:(CFTimeInterval)deltaTime;
- (void)renderRewindEffect:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms;
- (void)renderSlowEffect:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms;
- (void)renderEyeEffect:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms;
- (void)renderBlastEffect:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms;

- (BOOL)activatePower:(SandPowerType)power;
- (void)deactivatePower:(SandPowerType)power;
- (BOOL)isPowerActive:(SandPowerType)power;
- (float)getPowerCost:(SandPowerType)power;
- (void)addSandTank;

@end