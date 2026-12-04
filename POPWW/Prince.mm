#import "Prince.h"
#import "GameEngine.h"
#import "InputManager.h"
#import "MathUtils.h"
#import <Metal/Metal.h>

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

typedef struct {
    vector_float3 position;
    vector_float3 velocity;
    vector_float3 acceleration;
    vector_float3 facing;        // Normalized direction
    vector_float3 up;            // Usually (0,1,0)

    PrinceState currentState;
    PrinceState previousState;
    float stateTime;

    // Movement
    float walkSpeed;
    float runSpeed;
    float jumpForce;
    float gravity;
    float terminalVelocity;
    BOOL grounded;
    BOOL canDoubleJump;

    // Combat
    int health;
    int maxHealth;
    int sandTanks;
    int maxSandTanks;
    float sandPower;
    int comboCount;
    float comboTimer;
    BOOL blocking;
    BOOL canParry;

    // Animation
    float animationTime;
    float animationSpeed;
    int currentAnimFrame;
    int animFrameCount;

    // Wall running
    float wallRunTime;
    float maxWallRunTime;
    vector_float3 wallNormal;
    BOOL onWall;

    // Ledge
    vector_float3 ledgePosition;
    vector_float3 ledgeNormal;
    float ledgeHeight;

    // Camera relative
    float cameraRelativeAngle;

    // Collision
    float capsuleRadius;
    float capsuleHeight;
    float capsuleHalfHeight;
} PrinceData;

@interface Prince ()

@property (nonatomic) PrinceData data;

@end

@implementation Prince

- (instancetype)init {
    self = [super init];
    if (self) {
        _data = (PrinceData){
            .position = {0, 1, 0},
            .velocity = {0, 0, 0},
            .acceleration = {0, 0, 0},
            .facing = {0, 0, -1},
            .up = {0, 1, 0},
            .currentState = PrinceStateIdle,
            .previousState = PrinceStateIdle,
            .stateTime = 0,
            .walkSpeed = 3.0,
            .runSpeed = 7.0,
            .jumpForce = 12.0,
            .gravity = -25.0,
            .terminalVelocity = -40.0,
            .grounded = NO,
            .canDoubleJump = YES,
            .health = 100,
            .maxHealth = 100,
            .sandTanks = 3,
            .maxSandTanks = 8,
            .sandPower = 100.0,
            .comboCount = 0,
            .comboTimer = 0,
            .blocking = NO,
            .canParry = YES,
            .animationTime = 0,
            .animationSpeed = 1.0,
            .currentAnimFrame = 0,
            .animFrameCount = 0,
            .wallRunTime = 0,
            .maxWallRunTime = 2.0,
            .wallNormal = {0, 0, 0},
            .onWall = NO,
            .ledgePosition = {0, 0, 0},
            .ledgeNormal = {0, 0, 0},
            .ledgeHeight = 0,
            .cameraRelativeAngle = 0,
            .capsuleRadius = 0.4,
            .capsuleHeight = 1.8,
            .capsuleHalfHeight = 0.9
        };
    }
    return self;
}

- (void)update:(CFTimeInterval)deltaTime input:(InputManager *)input cameraAngleY:(float)cameraAngleY {
    [self updateStateMachine:deltaTime input:input cameraAngleY:cameraAngleY];
    [self updatePhysics:deltaTime];
    [self updateAnimation:deltaTime];
    [self updateCombat:deltaTime];
    [self updateSandPowers:deltaTime];
}

- (void)updateStateMachine:(CFTimeInterval)deltaTime input:(InputManager *)input cameraAngleY:(float)cameraAngleY {
    _data.stateTime += deltaTime;

    // Handle state transitions
    switch (_data.currentState) {
        case PrinceStateIdle: {
            if (input.leftStickActive) {
                float speed = sqrtf(input.leftStick.x * input.leftStick.x + input.leftStick.y * input.leftStick.y);
                if (speed > 0.5) {
                    [self changeState:PrinceStateRun];
                } else {
                    [self changeState:PrinceStateWalk];
                }
            }
            if (input.buttonBPressed && _data.grounded) {
                [self changeState:PrinceStateJump];
            }
            if (input.buttonAPressed) {
                [self changeState:PrinceStateAttack1];
            }
            if (input.buttonYPressed) {
                [self changeState:PrinceStateBlock];
            }
            if (input.buttonXPressed && _data.sandPower > 10) {
                [self changeState:PrinceStateSandRewind];
            }
            break;
        }

        case PrinceStateWalk:
        case PrinceStateRun: {
            if (!input.leftStickActive) {
                [self changeState:PrinceStateIdle];
            } else if (_data.currentState == PrinceStateWalk && sqrtf(input.leftStick.x * input.leftStick.x + input.leftStick.y * input.leftStick.y) > 0.5) {
                [self changeState:PrinceStateRun];
            } else if (_data.currentState == PrinceStateRun && sqrtf(input.leftStick.x * input.leftStick.x + input.leftStick.y * input.leftStick.y) <= 0.5) {
                [self changeState:PrinceStateWalk];
            }

            if (input.buttonBPressed && _data.grounded) {
                [self changeState:PrinceStateJump];
            }
            if (input.buttonAPressed) {
                [self changeState:PrinceStateAttack1];
            }
            if (input.buttonYPressed) {
                [self changeState:PrinceStateBlock];
            }
            if (input.buttonXPressed && _data.sandPower > 10) {
                [self changeState:PrinceStateSandRewind];
            }
            break;
        }

        case PrinceStateJump: {
            if (_data.velocity.y < 0 && !_data.grounded) {
                if (_data.canDoubleJump && input.buttonBPressed) {
                    [self changeState:PrinceStateDoubleJump];
                } else {
                    _data.currentState = PrinceStateJump; // Falling
                }
            }
            if (_data.grounded && _data.velocity.y <= 0) {
                [self changeState:PrinceStateIdle];
            }
            break;
        }

        case PrinceStateDoubleJump: {
            if (_data.velocity.y < 0) {
                _data.currentState = PrinceStateJump;
            }
            if (_data.grounded && _data.velocity.y <= 0) {
                [self changeState:PrinceStateIdle];
            }
            break;
        }

        case PrinceStateWallRun: {
            _data.wallRunTime += deltaTime;
            if (_data.wallRunTime >= _data.maxWallRunTime || !_data.onWall || _data.velocity.y < -5) {
                [self changeState:PrinceStateJump];
            }
            if (input.buttonBPressed) {
                [self changeState:PrinceStateWallJump];
            }
            break;
        }

        case PrinceStateWallJump: {
            if (_data.grounded) {
                [self changeState:PrinceStateIdle];
            } else if (_data.velocity.y < 0) {
                _data.currentState = PrinceStateJump;
            }
            break;
        }

        case PrinceStateAttack1: {
            if (_data.stateTime > 0.4) {
                if (input.buttonAPressed && _data.comboCount < 3) {
                    _data.comboCount++;
                    [self changeState:PrinceStateAttack2];
                } else {
                    [self changeState:PrinceStateIdle];
                }
            }
            break;
        }

        case PrinceStateAttack2: {
            if (_data.stateTime > 0.35) {
                if (input.buttonAPressed && _data.comboCount < 3) {
                    _data.comboCount++;
                    [self changeState:PrinceStateAttack3];
                } else {
                    [self changeState:PrinceStateIdle];
                }
            }
            break;
        }

        case PrinceStateAttack3: {
            if (_data.stateTime > 0.5) {
                [self changeState:PrinceStateIdle];
            }
            break;
        }

        case PrinceStateBlock: {
            _data.blocking = YES;
            if (!input.buttonYPressed) {
                _data.blocking = NO;
                [self changeState:PrinceStateIdle];
            }
            break;
        }

        case PrinceStateRoll: {
            if (_data.stateTime > 0.6) {
                [self changeState:PrinceStateIdle];
            }
            break;
        }

        case PrinceStateSandRewind: {
            _data.sandPower -= 20 * deltaTime;
            if (_data.sandPower <= 0 || _data.stateTime > 5.0 || !input.buttonXPressed) {
                [self changeState:PrinceStateIdle];
            }
            break;
        }

        case PrinceStateDamage: {
            if (_data.stateTime > 1.0) {
                if (_data.health <= 0) {
                    [self changeState:PrinceStateDeath];
                } else {
                    [self changeState:PrinceStateIdle];
                }
            }
            break;
        }

        case PrinceStateDeath: {
            // Handle death
            break;
        }

        default:
            break;
    }

    // Apply movement based on state
    [self applyMovement:deltaTime input:input cameraAngleY:cameraAngleY];
}

- (void)applyMovement:(CFTimeInterval)deltaTime input:(InputManager *)input cameraAngleY:(float)cameraAngleY {
    vector_float3 inputDir = {0, 0, 0};

    if (input.leftStickActive) {
        // Convert stick input to world space relative to camera
        float stickAngle = atan2f(input.leftStick.x, -input.leftStick.y);
        float worldAngle = stickAngle + cameraAngleY;

        inputDir.x = sinf(worldAngle);
        inputDir.z = cosf(worldAngle);
        inputDir = vector_normalize(inputDir);
    }

    float targetSpeed = 0;
    switch (_data.currentState) {
        case PrinceStateWalk:
            targetSpeed = _data.walkSpeed;
            break;
        case PrinceStateRun:
            targetSpeed = _data.runSpeed;
            break;
        case PrinceStateJump:
        case PrinceStateDoubleJump:
            targetSpeed = _data.runSpeed * 0.8; // Air control
            break;
        case PrinceStateWallRun:
            targetSpeed = _data.runSpeed * 1.2;
            break;
        case PrinceStateRoll:
            targetSpeed = _data.runSpeed * 2.0;
            break;
        default:
            targetSpeed = 0;
            break;
    }

    vector_float3 targetVelocity = {inputDir.x * targetSpeed, _data.velocity.y, inputDir.z * targetSpeed};

    // Smooth acceleration
    float accelRate = _data.grounded ? 20.0 : 5.0;
    _data.velocity.x += (targetVelocity.x - _data.velocity.x) * accelRate * deltaTime;
    _data.velocity.z += (targetVelocity.z - _data.velocity.z) * accelRate * deltaTime;

    // Update facing direction when moving
    if (vector_length_squared(vector_float2(inputDir.x, inputDir.z)) > 0.01) {
        _data.facing = vector_normalize(vector_float3(inputDir.x, 0, inputDir.z));
    }

    // Apply gravity
    _data.velocity.y += _data.gravity * deltaTime;
    if (_data.velocity.y < _data.terminalVelocity) {
        _data.velocity.y = _data.terminalVelocity;
    }

    // Update position
    _data.position.x += _data.velocity.x * deltaTime;
    _data.position.y += _data.velocity.y * deltaTime;
    _data.position.z += _data.velocity.z * deltaTime;

    // Ground check (simple)
    if (_data.position.y <= _data.capsuleHalfHeight) {
        _data.position.y = _data.capsuleHalfHeight;
        _data.velocity.y = 0;
        _data.grounded = YES;
        _data.canDoubleJump = YES;
    } else {
        _data.grounded = NO;
    }
}

- (void)updatePhysics:(CFTimeInterval)deltaTime {
    // Collision detection would go here
    // Raycasts for ground, walls, ledges, poles
}

- (void)updateAnimation:(CFTimeInterval)deltaTime {
    _data.animationTime += deltaTime * _data.animationSpeed;

    // Set animation parameters based on state
    switch (_data.currentState) {
        case PrinceStateIdle:
            _data.animFrameCount = 60;
            _data.animationSpeed = 1.0;
            break;
        case PrinceStateWalk:
            _data.animFrameCount = 30;
            _data.animationSpeed = 1.2;
            break;
        case PrinceStateRun:
            _data.animFrameCount = 24;
            _data.animationSpeed = 1.5;
            break;
        case PrinceStateJump:
        case PrinceStateDoubleJump:
            _data.animFrameCount = 1;
            _data.animationSpeed = 1.0;
            break;
        case PrinceStateAttack1:
            _data.animFrameCount = 12;
            _data.animationSpeed = 2.0;
            break;
        case PrinceStateAttack2:
            _data.animFrameCount = 10;
            _data.animationSpeed = 2.2;
            break;
        case PrinceStateAttack3:
            _data.animFrameCount = 15;
            _data.animationSpeed = 1.8;
            break;
        case PrinceStateBlock:
            _data.animFrameCount = 1;
            _data.animationSpeed = 1.0;
            break;
        case PrinceStateRoll:
            _data.animFrameCount = 18;
            _data.animationSpeed = 2.5;
            break;
        case PrinceStateWallRun:
            _data.animFrameCount = 16;
            _data.animationSpeed = 1.5;
            break;
        case PrinceStateSandRewind:
            _data.animFrameCount = 30;
            _data.animationSpeed = 0.5;
            break;
        default:
            _data.animFrameCount = 1;
            _data.animationSpeed = 1.0;
            break;
    }

    _data.currentAnimFrame = (int)(_data.animationTime * _data.animationSpeed * 30) % _data.animFrameCount;
}

- (void)updateCombat:(CFTimeInterval)deltaTime {
    if (_data.comboTimer > 0) {
        _data.comboTimer -= deltaTime;
        if (_data.comboTimer <= 0) {
            _data.comboCount = 0;
        }
    }

    if (_data.currentState >= PrinceStateAttack1 && _data.currentState <= PrinceStateAttack3) {
        _data.comboTimer = 1.0; // Reset combo window
    }
}

- (void)updateSandPowers:(CFTimeInterval)deltaTime {
    // Sand power regenerates slowly
    if (_data.sandPower < 100.0 && _data.currentState != PrinceStateSandRewind) {
        _data.sandPower = fminf(100.0, _data.sandPower + 5.0 * deltaTime);
    }
}

- (void)changeState:(PrinceState)newState {
    if (_data.currentState == newState) return;

    _data.previousState = _data.currentState;
    _data.currentState = newState;
    _data.stateTime = 0;

    // State entry actions
    switch (newState) {
        case PrinceStateJump:
            if (_data.grounded) {
                _data.velocity.y = _data.jumpForce;
                _data.grounded = NO;
            }
            break;
        case PrinceStateDoubleJump:
            _data.velocity.y = _data.jumpForce * 0.9;
            _data.canDoubleJump = NO;
            break;
        case PrinceStateRoll:
            _data.velocity = vector_multiply(_data.facing, _data.runSpeed * 2.0);
            _data.velocity.y = 2.0;
            break;
        case PrinceStateWallJump:
            _data.velocity = vector_multiply(_data.wallNormal, _data.jumpForce * 0.5);
            _data.velocity.y = _data.jumpForce * 0.8;
            _data.onWall = NO;
            break;
        case PrinceStateSandRewind:
            // Start rewind recording
            break;
        case PrinceStateBlock:
            _data.blocking = YES;
            _data.canParry = YES;
            break;
        default:
            break;
    }

    // State exit actions
    switch (_data.previousState) {
        case PrinceStateBlock:
            _data.blocking = NO;
            _data.canParry = NO;
            break;
        case PrinceStateWallRun:
            _data.wallRunTime = 0;
            _data.onWall = NO;
            break;
        default:
            break;
    }
}

- (void)takeDamage:(int)damage fromDirection:(vector_float3)direction {
    if (_data.blocking && vector_dot(_data.facing, vector_negate(direction)) > 0.5) {
        // Block successful
        if (_data.canParry) {
            // Parry! Stun enemy
            _data.canParry = NO; // One parry per block
        }
        return;
    }

    _data.health -= damage;
    _data.health = MAX(0, _data.health);

    if (_data.health > 0) {
        [self changeState:PrinceStateDamage];
        // Knockback
        _data.velocity = vector_add(_data.velocity, vector_multiply(vector_normalize(direction), 5.0));
        _data.velocity.y = 5.0;
    } else {
        [self changeState:PrinceStateDeath];
    }
}

- (void)heal:(int)amount {
    _data.health = MIN(_data.maxHealth, _data.health + amount);
}

- (void)addSandTank {
    _data.sandTanks = MIN(_data.maxSandTanks, _data.sandTanks + 1);
    _data.sandPower = 100.0;
}

- (void)setSandPower:(float)power {
    _data.sandPower = MAX(0, MIN(100.0, power));
}

- (void)addSandPower:(float)amount {
    _data.sandPower = MAX(0, MIN(100.0, _data.sandPower + amount));
}

- (matrix_float4x4)getTransformMatrix {
    matrix_float4x4 transform = matrix_identity;
    transform.columns[3] = vector_float4(_data.position.x, _data.position.y, _data.position.z, 1);

    // Rotation to face direction
    float angle = atan2f(_data.facing.x, _data.facing.z);
    matrix_float4x4 rotY = matrix_identity;
    rotY.columns[0][0] = cosf(angle);
    rotY.columns[0][2] = -sinf(angle);
    rotY.columns[2][0] = sinf(angle);
    rotY.columns[2][2] = cosf(angle);

    return matrix_multiply(transform, rotY);
}

- (vector_float3)getPosition { return _data.position; }
- (vector_float3)getVelocity { return _data.velocity; }
- (vector_float3)getFacing { return _data.facing; }
- (PrinceState)getState { return _data.currentState; }
- (int)getHealth { return _data.health; }
- (int)getMaxHealth { return _data.maxHealth; }
- (float)getSandPower { return _data.sandPower; }
- (int)getSandTanks { return _data.sandTanks; }
- (BOOL)isGrounded { return _data.grounded; }
- (BOOL)isBlocking { return _data.blocking; }
- (int)getCurrentAnimFrame { return _data.currentAnimFrame; }
- (int)getAnimFrameCount { return _data.animFrameCount; }

@end