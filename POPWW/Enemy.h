#import <Foundation/Foundation.h>
#import <simd/simd.h>

@class Prince;

typedef enum {
    EnemyTypeSandCreature = 0,
    EnemyTypeSandWarrior,
    EnemyTypeSandArcher,
    EnemyTypeSandMage,
    EnemyTypeBossShade,
    EnemyTypeBossDahaka,
    EnemyTypeBossKaileena
} EnemyType;

typedef enum {
    EnemyStateIdle = 0,
    EnemyStatePatrol,
    EnemyStateChase,
    EnemyStateAttack,
    EnemyStateBlock,
    EnemyStateStunned,
    EnemyStateDamage,
    EnemyStateDeath,
    EnemyStateSpawn
} EnemyState;

@interface Enemy : NSObject

@property (readonly, nonatomic) EnemyType type;
@property (readonly, nonatomic) vector_float3 position;
@property (readonly, nonatomic) vector_float3 velocity;
@property (readonly, nonatomic) int health;
@property (readonly, nonatomic) int maxHealth;
@property (readonly, nonatomic) EnemyState state;
@property (readonly, nonatomic) float damage;

- (instancetype)initWithType:(EnemyType)type position:(vector_float3)position;
- (void)update:(CFTimeInterval)deltaTime prince:(Prince *)prince;
- (void)takeDamage:(int)damage fromDirection:(vector_float3)direction isParry:(BOOL)parry;
- (matrix_float4x4)getTransformMatrix;
- (BOOL)isAlive;
- (BOOL)canBeHit;
- (float)getAttackRange;
- (float)getDetectionRange;
- (vector_float3)getPosition;

@end