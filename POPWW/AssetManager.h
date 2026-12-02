#import <Foundation/Foundation.h>
#import <Metal/Metal.h>
#import "MetalRenderer.h"

@class MetalRenderer;

@interface AssetManager : NSObject

@property (readonly, nonatomic) NSMutableDictionary *textures;
@property (readonly, nonatomic) NSMutableDictionary *models;
@property (readonly, nonatomic) NSMutableDictionary *sounds;

- (instancetype)initWithRenderer:(MetalRenderer *)renderer;
- (void)loadAllAssets;
- (id<MTLTexture>)textureNamed:(NSString *)name;
- (id)modelNamed:(NSString *)name;
- (NSURL *)soundURLNamed:(NSString *)name;

@end