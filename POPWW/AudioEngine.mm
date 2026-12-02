#import "AudioEngine.h"
#import <AVFAudio/AVFAudio.h>

@interface AudioEngine ()

@property (nonatomic) NSMutableDictionary *musicPlayers;
@property (nonatomic) NSMutableDictionary *sfxPlayers;
@property (nonatomic) AVAudioPlayerNode *musicNode;
@property (nonatomic) AVAudioMixerNode *musicMixer;
@property (nonatomic) AVAudioMixerNode *sfxMixer;
@property (nonatomic) AVAudioMixerNode *masterMixer;
@property (nonatomic) AVAudioUnitReverb *reverb;

@end

@implementation AudioEngine

+ (instancetype)sharedInstance {
    static AudioEngine *shared = nil;
    static dispatch_once_t onceToken;
    dispatch_once(&onceToken, ^{
        shared = [[AudioEngine alloc] init];
    });
    return shared;
}

- (instancetype)init {
    self = [super init];
    if (self) {
        _engine = [[AVAudioEngine alloc] init];
        _musicPlayers = [NSMutableDictionary dictionary];
        _sfxPlayers = [NSMutableDictionary dictionary];
        _masterVolume = 1.0;
        _musicVolume = 0.7;
        _sfxVolume = 1.0;

        [self setupAudioGraph];
    }
    return self;
}

- (void)setupAudioGraph {
    // Create mixer nodes
    _musicMixer = [[AVAudioMixerNode alloc] init];
    _sfxMixer = [[AVAudioMixerNode alloc] init];
    _masterMixer = [[AVAudioMixerNode alloc] init];

    // Create music player node
    _musicNode = [[AVAudioPlayerNode alloc] init];

    // Create reverb for ambient effects
    _reverb = [[AVAudioUnitReverb alloc] init];
    [_reverb loadFactoryPreset:AVAudioUnitReverbPresetMediumHall];
    _reverb.wetDryMix = 20.0;

    // Attach nodes
    [_engine attachNode:_musicNode];
    [_engine attachNode:_musicMixer];
    [_engine attachNode:_sfxMixer];
    [_engine attachNode:_masterMixer];
    [_engine attachNode:_reverb];

    // Connect: Music -> MusicMixer -> Reverb -> MasterMixer -> Output
    [_engine connect:_musicNode to:_musicMixer format:nil];
    [_engine connect:_musicMixer to:_reverb format:nil];
    [_engine connect:_reverb to:_masterMixer format:nil];

    // Connect: SFX -> SFXMixer -> MasterMixer -> Output
    [_engine connect:_sfxMixer to:_masterMixer format:nil];

    // Connect MasterMixer to output
    [_engine connect:_masterMixer to:_engine.outputNode format:nil];

    // Set initial volumes
    _musicMixer.outputVolume = _musicVolume;
    _sfxMixer.outputVolume = _sfxVolume;
    _masterMixer.outputVolume = _masterVolume;

    // Prepare engine
    [_engine prepare];
}

- (void)start {
    NSError *error = nil;
    if (![_engine startAndReturnError:&error]) {
        NSLog(@"Failed to start audio engine: %@", error);
    }

    // Activate audio session
    AVAudioSession *session = [AVAudioSession sharedInstance];
    [session setCategory:AVAudioSessionCategoryPlayback
                 withOptions:AVAudioSessionCategoryOptionMixWithOthers
                       error:&error];
    [session setActive:YES error:&error];
}

- (void)stop {
    [_engine stop];
    [_musicNode stop];
    [_sfxPlayers enumerateKeysAndObjectsUsingBlock:^(NSString *key, AVAudioPlayerNode *node, BOOL *stop) {
        [node stop];
    }];
}

- (void)loadMusic:(NSString *)name fileURL:(NSURL *)url {
    NSError *error = nil;
    AVAudioFile *file = [[AVAudioFile alloc] initForReading:url error:&error];
    if (error) {
        NSLog(@"Failed to load music %@: %@", name, error);
        return;
    }

    AVAudioPlayerNode *player = [[AVAudioPlayerNode alloc] init];
    [_engine attachNode:player];
    [_engine connect:player to:_musicMixer format:file.processingFormat];

    [_musicPlayers setObject:@{@"player": player, @"file": file} forKey:name];
}

- (void)loadSFX:(NSString *)name fileURL:(NSURL *)url {
    NSError *error = nil;
    AVAudioFile *file = [[AVAudioFile alloc] initForReading:url error:&error];
    if (error) {
        NSLog(@"Failed to load SFX %@: %@", name, error);
        return;
    }

    AVAudioPlayerNode *player = [[AVAudioPlayerNode alloc] init];
    [_engine attachNode:player];
    [_engine connect:player to:_sfxMixer format:file.processingFormat];

    [_sfxPlayers setObject:@{@"player": player, @"file": file} forKey:name];
}

- (void)playMusic:(NSString *)name loop:(BOOL)loop fadeIn:(float)duration {
    NSDictionary *entry = _musicPlayers[name];
    if (!entry) {
        NSLog(@"Music not loaded: %@", name);
        return;
    }

    AVAudioPlayerNode *player = entry[@"player"];
    AVAudioFile *file = entry[@"file"];

    [player stop];
    [player scheduleFile:file atTime:nil completionHandler:nil];

    if (loop) {
        // Schedule loop
        [player scheduleFile:file atTime:nil completionHandler:^{
            [self playMusic:name loop:YES fadeIn:0];
        }];
    }

    if (duration > 0) {
        player.volume = 0;
        [player play];
        // Fade in
        [UIView animateWithDuration:duration animations:^{
            player.volume = _musicVolume;
        }];
    } else {
        player.volume = _musicVolume;
        [player play];
    }
}

- (void)stopMusic:(float)fadeOut {
    [_musicPlayers enumerateKeysAndObjectsUsingBlock:^(NSString *key, NSDictionary *entry, BOOL *stop) {
        AVAudioPlayerNode *player = entry[@"player"];
        if (fadeOut > 0) {
            [UIView animateWithDuration:fadeOut animations:^{
                player.volume = 0;
            } completion:^(BOOL finished) {
                [player stop];
            }];
        } else {
            [player stop];
        }
    }];
}

- (void)playSFX:(NSString *)name volume:(float)volume pitch:(float)pitch {
    NSDictionary *entry = _sfxPlayers[name];
    if (!entry) {
        NSLog(@"SFX not loaded: %@", name);
        return;
    }

    AVAudioPlayerNode *player = entry[@"player"];
    AVAudioFile *file = entry[@"file"];

    [player stop];
    player.rate = pitch;
    player.volume = volume * _sfxVolume;
    [player scheduleFile:file atTime:nil completionHandler:nil];
    [player play];
}

- (void)setCategoryVolume:(AudioCategory)category volume:(float)volume {
    switch (category) {
        case AudioCategoryMusic:
            _musicVolume = volume;
            _musicMixer.outputVolume = volume;
            break;
        case AudioCategorySFX:
            _sfxVolume = volume;
            _sfxMixer.outputVolume = volume;
            break;
        case AudioCategoryVoice:
        case AudioCategoryAmbience:
            // Would need separate mixers
            break;
    }
}

- (void)pauseAll {
    [_musicNode pause];
    [_sfxPlayers enumerateKeysAndObjectsUsingBlock:^(NSString *key, AVAudioPlayerNode *node, BOOL *stop) {
        [node pause];
    }];
}

- (void)resumeAll {
    [_musicNode play];
    [_sfxPlayers enumerateKeysAndObjectsUsingBlock:^(NSString *key, AVAudioPlayerNode *node, BOOL *stop) {
        // SFX don't auto-resume, they're one-shot
    }];
}

@end