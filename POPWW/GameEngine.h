#import <Foundation/Foundation.h>
#import <Metal/Metal.h>
#import "MetalRenderer.h"

@class MetalRenderer;
@class InputManager;
@class Prince;
@class Enemy;
@class Level;
@class SandPowers;
@class AudioEngine;

typedef enum {
    GameStateMainMenu = 0,
    GameStatePlaying,
    GameStatePaused,
    GameStateLoading,
    GameStateCutscene,
    GameStateGameOver
} GameState;

@interface GameEngine : NSObject

@property (readonly, nonatomic) GameState currentState;
@property (readonly, nonatomic) CFTimeInterval gameTime;
@property (readonly, nonatomic) Prince *prince;
@property (readonly, nonatomic) Level *currentLevel;
@property (readonly, nonatomic) SandPowers *sandPowers;
@property (readonly, nonatomic) AudioEngine *audioEngine;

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
- (void)loadLevel:(int)levelIndex;
- (void)nextLevel;
- (void)restartLevel;

@end