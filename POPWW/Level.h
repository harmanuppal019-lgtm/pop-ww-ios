#import <Foundation/Foundation.h>
#import <Metal/Metal.h>
#import <simd/simd.h>
#import "MetalRenderer.h"

@class MetalRenderer;
@class Prince;
@class Enemy;

typedef enum {
    LevelTypePalace = 0,
    LevelTypePrison,
    LevelTypeGardens,
    LevelTypeBathhouse,
    LevelTypeTower,
    LevelTypeThroneRoom,
    LevelTypeCatacombs,
    LevelTypeArena
} LevelType;

@interface Level : NSObject

@property (readonly, nonatomic) LevelType type;
@property (readonly, nonatomic) NSString *name;
@property (readonly, nonatomic) vector_float3 playerStartPosition;
@property (readonly, nonatomic) vector_float3 playerStartFacing;
@property (readonly, nonatomic) NSArray<Enemy *> *enemies;
@property (readonly, nonatomic) NSArray<NSValue *> *checkpoints; // vector_float3
@property (readonly, nonatomic) int currentCheckpointIndex;

- (instancetype)initWithType:(LevelType)type renderer:(MetalRenderer *)renderer;
- (void)loadGeometry;
- (void)loadEntities;
- (void)update:(CFTimeInterval)deltaTime prince:(Prince *)prince;
- (void)renderWithEncoder:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms;
- (BOOL)checkCheckpoint:(vector_float3)position;
- (vector_float3)getRespawnPosition;
- (void)activateCheckpoint:(int)index;

@end