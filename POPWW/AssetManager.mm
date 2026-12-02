#import "AssetManager.h"
#import "MetalRenderer.h"
#import <MetalKit/MetalKit.h>

@implementation AssetManager {
    MetalRenderer *_renderer;
}

- (instancetype)initWithRenderer:(MetalRenderer *)renderer {
    self = [super init];
    if (self) {
        _renderer = renderer;
        _textures = [NSMutableDictionary dictionary];
        _models = [NSMutableDictionary dictionary];
        _sounds = [NSMutableDictionary dictionary];
    }
    return self;
}

- (void)loadAllAssets {
    NSLog(@"Loading assets from bundle...");

    // Load textures
    [self loadTexture:@"prince_diffuse"];
    [self loadTexture:@"ground_diffuse"];
    [self loadTexture:@"wall_diffuse"];
    [self loadTexture:@"ui_button_a"];
    [self loadTexture:@"ui_button_b"];
    [self loadTexture:@"ui_button_x"];
    [self loadTexture:@"ui_button_y"];
    [self loadTexture:@"ui_stick_base"];
    [self loadTexture:@"ui_stick_knob"];

    // Load sounds
    [self loadSound:@"music_main" file:@"music_main.m4a"];
    [self loadSound:@"sfx_sword" file:@"sfx_sword.caf"];
    [self loadSound:@"sfx_jump" file:@"sfx_jump.caf"];
    [self loadSound:@"sfx_sand" file:@"sfx_sand.caf"];
    [self loadSound:@"sfx_hit" file:@"sfx_hit.caf"];

    NSLog(@"Asset loading complete");
}

- (void)loadTexture:(NSString *)name {
    id<MTLTexture> texture = [_renderer loadTextureNamed:name];
    if (texture) {
        _textures[name] = texture;
    } else {
        // Create placeholder texture
        _textures[name] = [self createPlaceholderTexture:name];
    }
}

- (id<MTLTexture>)createPlaceholderTexture:(NSString *)name {
    MTLTextureDescriptor *desc = [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:MTLPixelFormatBGRA8Unorm
                                                                                     width:64
                                                                                    height:64
                                                                                 mipmapped:NO];
    desc.usage = MTLTextureUsageShaderRead;

    id<MTLTexture> texture = [_renderer.device newTextureWithDescriptor:desc];

    // Fill with pattern based on name
    uint32_t *pixels = calloc(64 * 64, sizeof(uint32_t));
    for (int y = 0; y < 64; y++) {
        for (int x = 0; x < 64; x++) {
            uint32_t color;
            if ([name hasPrefix:@"prince"]) {
                color = (x ^ y) & 32 ? 0xFF804020 : 0xFFC08060; // Skin tones
            } else if ([name hasPrefix:@"ground"]) {
                color = (x ^ y) & 16 ? 0xFF404040 : 0xFF606060; // Gray
            } else if ([name hasPrefix:@"wall"]) {
                color = (x ^ y) & 16 ? 0xFF805030 : 0xFFA07050; // Sandstone
            } else if ([name hasPrefix:@"ui_"]) {
                color = (x ^ y) & 8 ? 0xFFFFFFFF : 0xFF808080; // UI pattern
            } else {
                color = 0xFFFF00FF; // Magenta for missing
            }
            pixels[y * 64 + x] = color;
        }
    }

    [texture replaceRegion:MTLRegionMake2D(0, 0, 64, 64)
                 mipmapLevel:0
                   withBytes:pixels
                 bytesPerRow:64 * 4];

    free(pixels);
    return texture;
}

- (void)loadSound:(NSString *)name file:(NSString *)file {
    NSURL *url = [[NSBundle mainBundle] URLForResource:[file stringByDeletingPathExtension]
                                           withExtension:[file pathExtension]];
    if (url) {
        _sounds[name] = url;
    } else {
        NSLog(@"Sound file not found: %@", file);
    }
}

- (id<MTLTexture>)textureNamed:(NSString *)name {
    return _textures[name];
}

- (id)modelNamed:(NSString *)name {
    return _models[name];
}

- (NSURL *)soundURLNamed:(NSString *)name {
    return _sounds[name];
}

@end