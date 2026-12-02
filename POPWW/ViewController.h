#import <UIKit/UIKit.h>
#import <MetalKit/MetalKit.h>

@class MetalRenderer;
@class GameEngine;
@class InputManager;

@interface ViewController : UIViewController <MTKViewDelegate>

@property (strong, nonatomic) MTKView *metalView;
@property (strong, nonatomic) MetalRenderer *renderer;
@property (strong, nonatomic) GameEngine *gameEngine;
@property (strong, nonatomic) InputManager *inputManager;

- (void)setupMetal;
- (void)setupGame;
- (void)startGameLoop;

@end