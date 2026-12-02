#import "AppDelegate.h"
#import "ViewController.h"

@implementation AppDelegate

- (BOOL)application:(UIApplication *)application didFinishLaunchingWithOptions:(NSDictionary *)launchOptions {
    // Override point for customization after application launch.

    self.window = [[UIWindow alloc] initWithFrame:[[UIScreen mainScreen] bounds]];

    ViewController *viewController = [[ViewController alloc] init];
    self.window.rootViewController = viewController;

    [self.window makeKeyAndVisible];

    // Keep screen on
    [UIApplication sharedApplication].idleTimerDisabled = YES;

    return YES;
}

- (void)applicationWillResignActive:(UIApplication *)application {
    // Pause the game
    NSNotificationCenter *nc = [NSNotificationCenter defaultCenter];
    [nc postNotificationName:@"GamePauseNotification" object:nil];
}

- (void)applicationDidEnterBackground:(UIApplication *)application {
    // Save game state
    NSNotificationCenter *nc = [NSNotificationCenter defaultCenter];
    [nc postNotificationName:@"GameSaveNotification" object:nil];
}

- (void)applicationWillEnterForeground:(UIApplication *)application {
    // Restore game state
    NSNotificationCenter *nc = [NSNotificationCenter defaultCenter];
    [nc postNotificationName:@"GameRestoreNotification" object:nil];
}

- (void)applicationDidBecomeActive:(UIApplication *)application {
    // Resume the game
    NSNotificationCenter *nc = [NSNotificationCenter defaultCenter];
    [nc postNotificationName:@"GameResumeNotification" object:nil];
}

- (void)applicationWillTerminate:(UIApplication *)application {
    // Final save
    NSNotificationCenter *nc = [NSNotificationCenter defaultCenter];
    [nc postNotificationName:@"GameSaveNotification" object:nil];
}

@end