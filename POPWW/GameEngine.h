#import <Foundation/Foundation.h>
#import <Metal/Metal.h>
#import "MetalRenderer.h"

@class MetalRenderer;
@class InputManager;

typedef enum {
    GameStateMainMenu = 0,
    GameStatePlaying,
    GameStatePaused,
    GameStateLoading,
    GameStateCutscene
} GameState;

@interface GameEngine : NSObject

@property (readonly, nonatomic) GameState currentState;
@property (readonly, nonatomic) CFTimeInterval gameTime;

- (instancetype)initWithRenderer:(MetalRenderer *)renderer;
- (void)loadAssets;
- (void)initializeGame;
- (void)update:(CFTimeInterval)deltaTime input:(InputManager *)input;
- (void)renderWithEncoder:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms;
- (void)onResize:(CGSize)size;
- (void)pause;
- (void)resume;
- (void)saveState;
- (void)restoreState;
- (void)changeState:(GameState)newState;

@end