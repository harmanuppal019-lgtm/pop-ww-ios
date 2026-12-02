#import "ViewController.h"
#import "MetalRenderer.h"
#import "GameEngine.h"
#import "InputManager.h"
#import <MetalKit/MetalKit.h>

@interface ViewController ()

@property (nonatomic) CADisplayLink *displayLink;
@property (nonatomic) CFTimeInterval lastFrameTime;
@property (nonatomic) uint64_t frameCount;
@property (nonatomic) double accumulatedTime;
@property (nonatomic) double fps;

@end

@implementation ViewController

- (void)viewDidLoad {
    [super viewDidLoad];

    // Force landscape
    UIDevice *device = [UIDevice currentDevice];
    if ([device respondsToSelector:@selector(setOrientation:)]) {
        // iOS 16+ uses window scenes
    }

    [self setupMetal];
    [self setupGame];
    [self startGameLoop];

    // Register for app lifecycle notifications
    [[NSNotificationCenter defaultCenter] addObserver:self
                                             selector:@selector(gamePause)
                                                 name:@"GamePauseNotification"
                                               object:nil];
    [[NSNotificationCenter defaultCenter] addObserver:self
                                             selector:@selector(gameResume)
                                                 name:@"GameResumeNotification"
                                               object:nil];
    [[NSNotificationCenter defaultCenter] addObserver:self
                                             selector:@selector(gameSave)
                                                 name:@"GameSaveNotification"
                                               object:nil];
    [[NSNotificationCenter defaultCenter] addObserver:self
                                             selector:@selector(gameRestore)
                                                 name:@"GameRestoreNotification"
                                               object:nil];
}

- (void)viewWillAppear:(BOOL)animated {
    [super viewWillAppear:animated];
    // Hide status bar
    [self setNeedsStatusBarAppearanceUpdate];
}

- (BOOL)prefersStatusBarHidden {
    return YES;
}

- (UIInterfaceOrientationMask)supportedInterfaceOrientations {
    return UIInterfaceOrientationMaskLandscape;
}

- (void)setupMetal {
    self.metalView = [[MTKView alloc] initWithFrame:self.view.bounds device:MTLCreateSystemDefaultDevice()];
    self.metalView.delegate = self;
    self.metalView.framebufferOnly = YES;
    self.metalView.preferredFramesPerSecond = 30; // Target 30 FPS
    self.metalView.colorPixelFormat = MTLPixelFormatBGRA8Unorm;
    self.metalView.depthStencilPixelFormat = MTLPixelFormatDepth32Float;
    self.metalView.sampleCount = 1;
    self.metalView.clearColor = MTLClearColorMake(0.0, 0.0, 0.0, 1.0);
    self.metalView.autoResizeDrawable = YES;
    [self.view addSubview:self.metalView];

    // Create renderer
    self.renderer = [[MetalRenderer alloc] initWithView:self.metalView];
}

- (void)setupGame {
    self.gameEngine = [[GameEngine alloc] initWithRenderer:self.renderer];
    self.inputManager = [[InputManager alloc] initWithView:self.view];

    // Load assets
    [self.gameEngine loadAssets];
    [self.gameEngine initializeGame];
}

- (void)startGameLoop {
    self.lastFrameTime = CACurrentMediaTime();
    self.frameCount = 0;
    self.accumulatedTime = 0.0;
    self.fps = 30.0;

    self.displayLink = [CADisplayLink displayLinkWithTarget:self selector:@selector(gameLoop:)];
    self.displayLink.preferredFramesPerSecond = 30;
    [self.displayLink addToRunLoop:[NSRunLoop mainRunLoop] forMode:NSRunLoopCommonModes];
}

- (void)gameLoop:(CADisplayLink *)displayLink {
    CFTimeInterval currentTime = CACurrentMediaTime();
    CFTimeInterval deltaTime = currentTime - self.lastFrameTime;
    self.lastFrameTime = currentTime;

    // Clamp delta time
    if (deltaTime > 1.0/15.0) deltaTime = 1.0/15.0; // Max 15 FPS minimum

    // Update input
    [self.inputManager update];

    // Update game
    [self.gameEngine update:deltaTime input:self.inputManager];

    // Render (handled by MTKViewDelegate)
    [self.metalView setNeedsDisplay];

    // FPS calculation
    self.frameCount++;
    self.accumulatedTime += deltaTime;
    if (self.accumulatedTime >= 1.0) {
        self.fps = self.frameCount / self.accumulatedTime;
        self.frameCount = 0;
        self.accumulatedTime = 0.0;

        // Log FPS every second
        NSLog(@"FPS: %.1f", self.fps);
    }
}

- (void)drawInMTKView:(MTKView *)view {
    CFTimeInterval currentTime = CACurrentMediaTime();
    CFTimeInterval deltaTime = currentTime - self.lastFrameTime;

    // Render frame
    [self.renderer renderFrameWithDeltaTime:deltaTime gameEngine:self.gameEngine];
}

- (void)mtkView:(MTKView *)view drawableSizeWillChange:(CGSize)size {
    [self.renderer resize:size];
    [self.gameEngine onResize:size];
}

// App lifecycle
- (void)gamePause {
    [self.gameEngine pause];
    self.displayLink.paused = YES;
}

- (void)gameResume {
    [self.gameEngine resume];
    self.displayLink.paused = NO;
    self.lastFrameTime = CACurrentMediaTime();
}

- (void)gameSave {
    [self.gameEngine saveState];
}

- (void)gameRestore {
    [self.gameEngine restoreState];
}

- (void)dealloc {
    [self.displayLink invalidate];
    [[NSNotificationCenter defaultCenter] removeObserver:self];
}

@end