/*
 * main_ios.m — iOS Entry Point for Prince of Persia: Warrior Within
 * Experiment 2B — ARM64 Build, Link & CRT Boot
 */

#import <UIKit/UIKit.h>
#import <Metal/Metal.h>
#import <MetalKit/MetalKit.h>
#import <QuartzCore/QuartzCore.h>

#include "../runtime/runtime.h"

/* Runtime functions - use C linkage since they're defined in C files */
extern "C" {
    extern int runtime_ios_init(void);
    extern void runtime_ios_cleanup(void);
    extern int guest_call_entry(void);
    extern void set_import_handlers(ImportHandler *h, uint32_t n);

    /* Import handlers from imports_ios.c */
    extern ImportHandler g_ios_import_handlers[];
    extern const uint32_t g_ios_import_handler_count;
}

/* ========================================================================
 * MINIMAL METAL LAYER SETUP
 * ======================================================================== */

@interface MetalView : MTKView
@end

@implementation MetalView

- (instancetype)initWithFrame:(CGRect)frame {
    self = [super initWithFrame:frame device:MTLCreateSystemDefaultDevice()];
    if (self) {
        self.framebufferOnly = YES;
        self.colorPixelFormat = MTLPixelFormatBGRA8Unorm;
        self.depthStencilPixelFormat = MTLPixelFormatDepth32Float;
        self.preferredFramesPerSecond = 60;
        self.enableSetNeedsDisplay = NO;
    }
    return self;
}

@end

@interface AppDelegate : UIResponder <UIApplicationDelegate>
@property (strong, nonatomic) UIWindow *window;
@property (strong, nonatomic) MetalView *metalView;
@property (strong, nonatomic) id<MTLDevice> device;
@property (strong, nonatomic) id<MTLCommandQueue> commandQueue;
@end

@implementation AppDelegate

- (BOOL)application:(UIApplication *)application didFinishLaunchingWithOptions:(NSDictionary *)launchOptions {
    fprintf(stderr, "[iOS Main] Application launching...\n");

    /* Register import handlers BEFORE runtime init */
    set_import_handlers(g_ios_import_handlers, g_ios_import_handler_count);

    /* Initialize the host runtime */
    if (runtime_ios_init() != 0) {
        fprintf(stderr, "[iOS Main] FATAL: runtime_ios_init failed\n");
        return NO;
    }

    /* Create window */
    self.window = [[UIWindow alloc] initWithFrame:[UIScreen mainScreen].bounds];
    self.window.backgroundColor = [UIColor blackColor];

    /* Create Metal device and command queue */
    self.device = MTLCreateSystemDefaultDevice();
    if (!self.device) {
        fprintf(stderr, "[iOS Main] WARNING: Metal not available\n");
    } else {
        self.commandQueue = [self.device newCommandQueue];
        fprintf(stderr, "[iOS Main] Metal device: %@\n", self.device.name);
    }

    /* Create Metal view */
    self.metalView = [[MetalView alloc] initWithFrame:self.window.bounds];
    self.metalView.device = self.device;
    self.metalView.delegate = self;
    [self.window addSubview:self.metalView];

    /* Make window visible */
    [self.window makeKeyAndVisible];

    fprintf(stderr, "[iOS Main] Starting game entry point...\n");

    /* Call the translated game entry point on a background thread */
    dispatch_async(dispatch_get_global_queue(QOS_CLASS_USER_INITIATED, 0), ^{
        int result = guest_call_entry();
        fprintf(stderr, "[iOS Main] Game entry returned: %d\n", result);

        dispatch_async(dispatch_get_main_queue(), ^{
            runtime_ios_cleanup();
            exit(result);
        });
    });

    return YES;
}

- (void)applicationWillResignActive:(UIApplication *)application { }
- (void)applicationDidEnterBackground:(UIApplication *)application { }
- (void)applicationWillEnterForeground:(UIApplication *)application { }
- (void)applicationDidBecomeActive:(UIApplication *)application { }

- (void)applicationWillTerminate:(UIApplication *)application {
    runtime_ios_cleanup();
}

@end

/* MTKViewDelegate for rendering */
@implementation AppDelegate (MetalRendering)

- (void)drawInMTKView:(MTKView *)view {
    if (!self.device || !self.commandQueue) return;

    id<MTLCommandBuffer> cmdBuffer = [self.commandQueue commandBuffer];
    if (!cmdBuffer) return;

    MTLRenderPassDescriptor *passDesc = view.currentRenderPassDescriptor;
    if (!passDesc) {
        [cmdBuffer commit];
        return;
    }

    passDesc.colorAttachments[0].clearColor = MTLClearColorMake(0, 0, 0, 1);
    passDesc.colorAttachments[0].loadAction = MTLLoadActionClear;
    passDesc.colorAttachments[0].storeAction = MTLStoreActionStore;

    id<MTLRenderCommandEncoder> encoder = [cmdBuffer renderCommandEncoderWithDescriptor:passDesc];
    [encoder endEncoding];

    [cmdBuffer presentDrawable:view.currentDrawable];
    [cmdBuffer commit];
}

- (void)mtkView:(MTKView *)view drawableSizeWillChange:(CGSize)size {
    fprintf(stderr, "[iOS Main] Drawable size changed: %.0fx%.0f\n", size.width, size.height);
}

@end

/* ========================================================================
 * MAIN ENTRY POINT
 * ======================================================================== */

/* main must have default visibility because -fvisibility=hidden is used.
 * Use pragma for reliable visibility control. */
#pragma GCC visibility push(default)
int main(int argc, char *argv[]) {
#pragma GCC visibility pop
    @autoreleasepool {
        fprintf(stderr, "=== Prince of Persia: Warrior Within iOS Port ===\n");
        fprintf(stderr, "Experiment 2B — ARM64 Build, Link & CRT Boot\n");
        fprintf(stderr, "Build date: %s %s\n", __DATE__, __TIME__);

        return UIApplicationMain(argc, argv, nil, NSStringFromClass([AppDelegate class]));
    }
}