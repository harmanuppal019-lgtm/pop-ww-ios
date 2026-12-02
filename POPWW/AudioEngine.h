#import <Foundation/Foundation.h>
#import <AVFAudio/AVFAudio.h>

typedef enum {
    AudioCategoryMusic = 0,
    AudioCategorySFX,
    AudioCategoryVoice,
    AudioCategoryAmbience
} AudioCategory;

@interface AudioEngine : NSObject

@property (readonly, nonatomic) AVAudioEngine *engine;
@property (nonatomic) float masterVolume;
@property (nonatomic) float musicVolume;
@property (nonatomic) float sfxVolume;

+ (instancetype)sharedInstance;
- (void)start;
- (void)stop;
- (void)loadMusic:(NSString *)name fileURL:(NSURL *)url;
- (void)loadSFX:(NSString *)name fileURL:(NSURL *)url;
- (void)playMusic:(NSString *)name loop:(BOOL)loop fadeIn:(float)duration;
- (void)stopMusic:(float)fadeOut;
- (void)playSFX:(NSString *)name volume:(float)volume pitch:(float)pitch;
- (void)setCategoryVolume:(AudioCategory)category volume:(float)volume;
- (void)pauseAll;
- (void)resumeAll;

@end