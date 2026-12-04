#import "Enemy.h"
#import "Prince.h"
#import "MathUtils.h"
#import <simd/simd.h>

typedef struct {
    EnemyType type;
    vector_float3 position;
    vector_float3 velocity;
    vector_float3 facing;
    vector_float3 patrolPoints[4];
    int patrolCount;
    int currentPatrolIndex;

    int health;
    int maxHealth;
    float damage;
    float attackRange;
    float detectionRange;
    float moveSpeed;
    float runSpeed;

    EnemyState state;
    float stateTime;
    float attackCooldown;
    float stunTime;

    BOOL grounded;
    BOOL canFly;
    BOOL isBoss;

    // Animation
    float animationTime;
    int currentAnimFrame;
    int animFrameCount;

    // Sand creature specific
    float sandFormTime;
    BOOL inSandForm;
} EnemyData;

@interface Enemy ()

@property (nonatomic) EnemyData data;

@end

@implementation Enemy

- (instancetype)initWithType:(EnemyType)type position:(vector_float3)position {
    self = [super init];
    if (self) {
        _data.type = type;
        _data.position = position;
        _data.velocity = vector_float3(0, 0, 0);
        _data.facing = vector_float3(0, 0, -1);
        _data.patrolCount = 0;
        _data.currentPatrolIndex = 0;

        // Setup stats based on type
        switch (type) {
            case EnemyTypeSandCreature:
                _data.maxHealth = 30;
                _data.damage = 10;
                _data.attackRange = 2.0;
                _data.detectionRange = 15.0;
                _data.moveSpeed = 2.5;
                _data.runSpeed = 5.0;
                _data.canFly = NO;
                _data.isBoss = NO;
                break;
            case EnemyTypeSandWarrior:
                _data.maxHealth = 60;
                _data.damage = 15;
                _data.attackRange = 2.5;
                _data.detectionRange = 20.0;
                _data.moveSpeed = 3.0;
                _data.runSpeed = 6.0;
                _data.canFly = NO;
                _data.isBoss = NO;
                break;
            case EnemyTypeSandArcher:
                _data.maxHealth = 25;
                _data.damage = 12;
                _data.attackRange = 25.0;
                _data.detectionRange = 30.0;
                _data.moveSpeed = 2.0;
                _data.runSpeed = 4.0;
                _data.canFly = NO;
                _data.isBoss = NO;
                break;
            case EnemyTypeSandMage:
                _data.maxHealth = 40;
                _data.damage = 20;
                _data.attackRange = 15.0;
                _data.detectionRange = 25.0;
                _data.moveSpeed = 2.0;
                _data.runSpeed = 3.5;
                _data.canFly = YES;
                _data.isBoss = NO;
                break;
            case EnemyTypeBossShade:
                _data.maxHealth = 300;
                _data.damage = 30;
                _data.attackRange = 4.0;
                _data.detectionRange = 40.0;
                _data.moveSpeed = 4.0;
                _data.runSpeed = 8.0;
                _data.canFly = YES;
                _data.isBoss = YES;
                break;
            case EnemyTypeBossDahaka:
                _data.maxHealth = 500;
                _data.damage = 40;
                _data.attackRange = 5.0;
                _data.detectionRange = 50.0;
                _data.moveSpeed = 5.0;
                _data.runSpeed = 10.0;
                _data.canFly = YES;
                _data.isBoss = YES;
                break;
            case EnemyTypeBossKaileena:
                _data.maxHealth = 400;
                _data.damage = 35;
                _data.attackRange = 6.0;
                _data.detectionRange = 45.0;
                _data.moveSpeed = 3.5;
                _data.runSpeed = 7.0;
                _data.canFly = YES;
                _data.isBoss = YES;
                break;
        }

        _data.health = _data.maxHealth;
        _data.state = EnemyStateIdle;
        _data.stateTime = 0;
        _data.attackCooldown = 0;
        _data.stunTime = 0;
        _data.grounded = YES;
        _data.animationTime = 0;
        _data.currentAnimFrame = 0;
        _data.animFrameCount = 1;
        _data.sandFormTime = 0;
        _data.inSandForm = NO;

        // Generate patrol points around spawn
        for (int i = 0; i < 4; i++) {
            float angle = (M_PI * 2 / 4) * i;
            float radius = 10.0 + (arc4random_uniform(5));
            _data.patrolPoints[i] = pop_vector_add(position, vector_float3(sinf(angle) * radius, 0, cosf(angle) * radius));
        }
        _data.patrolCount = 4;
    }
    return self;
}

- (void)update:(CFTimeInterval)deltaTime prince:(Prince *)prince {
    _data.stateTime += deltaTime;
    _data.animationTime += deltaTime;

    if (_data.attackCooldown > 0) _data.attackCooldown -= deltaTime;
    if (_data.stunTime > 0) _data.stunTime -= deltaTime;

    vector_float3 toPrince = vector_subtract([prince getPosition], _data.position);
    float distToPrince = vector_length(toPrince);
    float distToPrinceXZ = sqrtf(toPrince.x * toPrince.x + toPrince.z * toPrince.z);

    BOOL canSeePrince = distToPrinceXZ < _data.detectionRange &&
                        (_data.isBoss || fabsf(toPrince.y) < 5.0);

    // State machine
    switch (_data.state) {
        case EnemyStateIdle: {
            if (canSeePrince) {
                _data.state = EnemyStateChase;
            } else if (_data.stateTime > 3.0 && _data.patrolCount > 0) {
                _data.state = EnemyStatePatrol;
            }
            break;
        }

        case EnemyStatePatrol: {
            if (canSeePrince) {
                _data.state = EnemyStateChase;
                break;
            }

            vector_float3 target = _data.patrolPoints[_data.currentPatrolIndex];
            vector_float3 toTarget = vector_subtract(target, _data.position);
            float dist = sqrtf(toTarget.x * toTarget.x + toTarget.z * toTarget.z);

            if (dist < 1.0) {
                _data.currentPatrolIndex = (_data.currentPatrolIndex + 1) % _data.patrolCount;
                _data.state = EnemyStateIdle;
            } else {
                vector_float3 dir = vector_normalize(vector_float3(toTarget.x, 0, toTarget.z));
                _data.velocity.x = dir.x * _data.moveSpeed;
                _data.velocity.z = dir.z * _data.moveSpeed;
                _data.facing = dir;
            }
            break;
        }

        case EnemyStateChase: {
            if (!canSeePrince) {
                _data.state = EnemyStateIdle;
                break;
            }

            if (distToPrinceXZ <= _data.attackRange && _data.attackCooldown <= 0) {
                _data.state = EnemyStateAttack;
            } else {
                vector_float3 dir = vector_normalize(vector_float3(toPrince.x, 0, toPrince.z));
                float speed = _data.isBoss ? _data.runSpeed : _data.moveSpeed;
                _data.velocity.x = dir.x * speed;
                _data.velocity.z = dir.z * speed;
                _data.facing = dir;

                // Bosses can jump/teleport
                if (_data.isBoss && distToPrinceXZ > _data.attackRange * 2 && arc4random_uniform(100) < 2) {
                    // Teleport behind player
                    _data.position = pop_vector_add([prince getPosition], pop_vector_multiply(pop_vector_negate(prince.facing), 3.0));
                }
            }
            break;
        }

        case EnemyStateAttack: {
            _data.attackCooldown = _data.isBoss ? 1.5 : 2.0;
            _data.state = EnemyStateChase; // Return to chase after attack
            break;
        }

        case EnemyStateStunned: {
            if (_data.stunTime <= 0) {
                _data.state = EnemyStateIdle;
            }
            break;
        }

        case EnemyStateDamage: {
            if (_data.stateTime > 0.5) {
                if (_data.health <= 0) {
                    _data.state = EnemyStateDeath;
                } else {
                    _data.state = EnemyStateChase;
                }
            }
            break;
        }

        case EnemyStateDeath: {
            // Handle death animation
            break;
        }

        default:
            break;
    }

    // Physics
    if (!_data.canFly) {
        _data.velocity.y += -25.0 * deltaTime; // Gravity
        if (_data.velocity.y < -40.0) _data.velocity.y = -40.0;

        _data.position.x += _data.velocity.x * deltaTime;
        _data.position.y += _data.velocity.y * deltaTime;
        _data.position.z += _data.velocity.z * deltaTime;

        // Ground check
        if (_data.position.y <= 1.0) {
            _data.position.y = 1.0;
            _data.velocity.y = 0;
            _data.grounded = YES;
        } else {
            _data.grounded = NO;
        }
    } else {
        // Flying enemies
        _data.position.x += _data.velocity.x * deltaTime;
        _data.position.y += _data.velocity.y * deltaTime;
        _data.position.z += _data.velocity.z * deltaTime;
    }

    // Update animation
    switch (_data.state) {
        case EnemyStateIdle:
            _data.animFrameCount = 60; _data.animationTime = 0; break;
        case EnemyStatePatrol:
        case EnemyStateChase:
            _data.animFrameCount = 24; break;
        case EnemyStateAttack:
            _data.animFrameCount = 12; break;
        case EnemyStateStunned:
        case EnemyStateDamage:
            _data.animFrameCount = 1; break;
        case EnemyStateDeath:
            _data.animFrameCount = 30; break;
        default:
            _data.animFrameCount = 1; break;
    }
}

- (void)takeDamage:(int)damage fromDirection:(vector_float3)direction isParry:(BOOL)parry {
    if (_data.state == EnemyStateDeath) return;

    _data.health -= damage;
    _data.health = MAX(0, _data.health);

    if (parry) {
        _data.stunTime = 2.0;
        _data.state = EnemyStateStunned;
        _data.stateTime = 0;
    } else if (_data.health <= 0) {
        _data.state = EnemyStateDeath;
        _data.stateTime = 0;
    } else {
        _data.state = EnemyStateDamage;
        _data.stateTime = 0;
        // Knockback
        _data.velocity = pop_vector_add(_data.velocity, pop_vector_multiply(vector_normalize(direction), parry ? 15.0 : 8.0));
        _data.velocity.y = 5.0;
    }

    // Sand creatures dissolve
    if (_data.type == EnemyTypeSandCreature && _data.health <= 0) {
        _data.inSandForm = YES;
        _data.sandFormTime = 3.0;
    }
}

- (matrix_float4x4)getTransformMatrix {
    matrix_float4x4 transform = pop_matrix_identity();
    transform.columns[3] = vector_float4(_data.position.x, _data.position.y, _data.position.z, 1);

    float angle = atan2f(_data.facing.x, _data.facing.z);
    matrix_float4x4 rotY = pop_matrix_identity();
    rotY.columns[0][0] = cosf(angle);
    rotY.columns[0][2] = -sinf(angle);
    rotY.columns[2][0] = sinf(angle);
    rotY.columns[2][2] = cosf(angle);

    // Scale for bosses
    float scale = _data.isBoss ? 2.0 : 1.0;
    matrix_float4x4 scaleM = pop_matrix_identity();
    scaleM.columns[0][0] = scale;
    scaleM.columns[1][1] = scale;
    scaleM.columns[2][2] = scale;

    return matrix_multiply(matrix_multiply(transform, rotY), scaleM);
}

- (BOOL)isAlive { return _data.health > 0 && _data.state != EnemyStateDeath; }
- (BOOL)canBeHit { return _data.state != EnemyStateDeath && _data.state != EnemyStateSpawn; }
- (float)damage { return _data.damage; }
- (float)getAttackRange { return _data.attackRange; }
- (float)getDetectionRange { return _data.detectionRange; }
- (vector_float3)getPosition { return _data.position; }

@end