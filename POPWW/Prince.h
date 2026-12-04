#import <Foundation/Foundation.h>
#import <simd/simd.h>

@class InputManager;

typedef enum {
    PrinceStateIdle = 0,
    PrinceStateRun,
    PrinceStateWalk,
    PrinceStateJump,
    PrinceStateDoubleJump,
    PrinceStateWallRun,
    PrinceStateWallJump,
    PrinceStateLedgeHang,
    PrinceStateLedgeClimb,
    PrinceStateAttack1,
    PrinceStateAttack2,
    PrinceStateAttack3,
    PrinceStateBlock,
    PrinceStateParry,
    PrinceStateRoll,
    PrinceStateCrouch,
    PrinceStateSlide,
    PrinceStateSandRewind,
    PrinceStateSandSlow,
    PrinceStateSandEye,
    PrinceStateSandBlast,
    PrinceStateDamage,
    PrinceStateDeath,
    PrinceStateGrab,
    PrinceStateThrow,
    PrinceStateSwingPole,
    PrinceStateClimbPole,
    PrinceStateRopeSwing,
    PrinceStateBalance,
    PrinceStateInteract
} PrinceState;

@interface Prince : NSObject

- (instancetype)init;
- (void)update:(CFTimeInterval)deltaTime input:(InputManager *)input cameraAngleY:(float)cameraAngleY;

- (matrix_float4x4)getTransformMatrix;
- (vector_float3)getPosition;
- (vector_float3)getVelocity;
- (vector_float3)getFacing;
- (PrinceState)getState;
- (int)getHealth;
- (int)getMaxHealth;
- (float)getSandPower;
- (int)getSandTanks;
- (BOOL)isGrounded;
- (BOOL)isBlocking;
- (int)getCurrentAnimFrame;
- (int)getAnimFrameCount;

- (void)takeDamage:(int)damage fromDirection:(vector_float3)direction;
- (void)heal:(int)amount;
- (void)addSandTank;
- (void)setSandPower:(float)power;
- (void)addSandPower:(float)amount;

@end