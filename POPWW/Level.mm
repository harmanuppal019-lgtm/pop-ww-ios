#import "Level.h"
#import "MetalRenderer.h"
#import "Prince.h"
#import "Enemy.h"
#import "MathUtils.h"
#import <MetalKit/MetalKit.h>

typedef struct {
    id<MTLBuffer> vertexBuffer;
    id<MTLBuffer> indexBuffer;
    NSUInteger indexCount;
    id<MTLTexture> texture;
    matrix_float4x4 transform;
    // Collision
    vector_float3 boundsMin;
    vector_float3 boundsMax;
} LevelMesh;

typedef struct {
    LevelMesh *meshes;
    NSUInteger meshCount;
} LevelGeometry;

// C-style dynamic array for LevelMesh (C structs can't be used with NSMutableArray)
typedef struct {
    LevelMesh *meshes;
    NSUInteger count;
    NSUInteger capacity;
} MeshArray;

static inline void meshArrayInit(MeshArray *array) {
    array->meshes = NULL;
    array->count = 0;
    array->capacity = 0;
}

static inline void meshArrayAdd(MeshArray *array, LevelMesh mesh) {
    if (array->count >= array->capacity) {
        NSUInteger newCapacity = array->capacity == 0 ? 16 : array->capacity * 2;
        array->meshes = (LevelMesh *)realloc(array->meshes, newCapacity * sizeof(LevelMesh));
        array->capacity = newCapacity;
    }
    array->meshes[array->count++] = mesh;
}

static inline void meshArrayFree(MeshArray *array) {
    free(array->meshes);
    array->meshes = NULL;
    array->count = 0;
    array->capacity = 0;
}

@interface Level ()

@property (nonatomic) LevelType type;
@property (nonatomic) NSString *name;
@property (nonatomic) vector_float3 playerStartPosition;
@property (nonatomic) vector_float3 playerStartFacing;
@property (nonatomic) NSMutableArray<Enemy *> *enemies;
@property (nonatomic) NSMutableArray<NSValue *> *checkpoints;
@property (nonatomic) int currentCheckpointIndex;
@property (nonatomic) LevelGeometry geometry;
@property (strong, nonatomic) MetalRenderer *renderer;

@end

@implementation Level

- (instancetype)initWithType:(LevelType)type renderer:(MetalRenderer *)renderer {
    self = [super init];
    if (self) {
        _type = type;
        _renderer = renderer;
        _enemies = [NSMutableArray array];
        _checkpoints = [NSMutableArray array];
        _currentCheckpointIndex = -1;

        switch (type) {
            case LevelTypePalace:
                _name = @"Palace Gates";
                _playerStartPosition = (vector_float3){0, 1, 0};
                _playerStartFacing = (vector_float3){0, 0, -1};
                break;
            case LevelTypePrison:
                _name = @"The Prison";
                _playerStartPosition = (vector_float3){0, 1, -50};
                _playerStartFacing = (vector_float3){0, 0, 1};
                break;
            case LevelTypeGardens:
                _name = @"Hanging Gardens";
                _playerStartPosition = (vector_float3){0, 1, 0};
                _playerStartFacing = (vector_float3){0, 0, -1};
                break;
            case LevelTypeBathhouse:
                _name = @"Bathhouse";
                _playerStartPosition = (vector_float3){0, 1, 0};
                _playerStartFacing = (vector_float3){0, 0, -1};
                break;
            case LevelTypeTower:
                _name = @"Clockwork Tower";
                _playerStartPosition = (vector_float3){0, 10, 0};
                _playerStartFacing = (vector_float3){0, 0, -1};
                break;
            case LevelTypeThroneRoom:
                _name = @"Throne Room";
                _playerStartPosition = (vector_float3){0, 1, 0};
                _playerStartFacing = (vector_float3){0, 0, -1};
                break;
            case LevelTypeCatacombs:
                _name = @"Catacombs";
                _playerStartPosition = (vector_float3){0, 1, 0};
                _playerStartFacing = (vector_float3){0, 0, -1};
                break;
            case LevelTypeArena:
                _name = @"Arena";
                _playerStartPosition = (vector_float3){0, 1, 0};
                _playerStartFacing = (vector_float3){0, 0, -1};
                break;
        }

        [self loadGeometry];
        [self loadEntities];
    }
    return self;
}

- (void)loadGeometry {
    // Generate level geometry based on type
    // In real implementation, this would load from .ANM/.MESH files
    _geometry.meshCount = 0;
    _geometry.meshes = NULL;

    // Create basic level structure
    MeshArray meshes;
    meshArrayInit(&meshes);

    // Ground plane
    LevelMesh ground = [self createPlane:(vector_float3){0, 0, 0} size:(vector_float2){200, 200} textureName:@"ground_diffuse"];
    ground.boundsMin = (vector_float3){-100, 0, -100};
    ground.boundsMax = (vector_float3){100, 0.1, 100};
    meshArrayAdd(&meshes, ground);

    // Walls based on level type
    [self addWallsForType:&meshes];

    // Platforms, pillars, etc.
    [self addPlatformsForType:&meshes];

    _geometry.meshCount = meshes.count;
    _geometry.meshes = malloc(sizeof(LevelMesh) * _geometry.meshCount);
    for (NSUInteger i = 0; i < _geometry.meshCount; i++) {
        _geometry.meshes[i] = meshes.meshes[i];
    }

    meshArrayFree(&meshes);
}

- (LevelMesh)createPlane:(vector_float3)center size:(vector_float2)size textureName:(NSString *)textureName {
    float hw = size.x * 0.5;
    float hh = size.y * 0.5;

    Vertex vertices[] = {
        {{center.x - hw, center.y, center.z - hh, 1}, {0, 0}, {0, 1, 0}, {1, 1, 1, 1}},
        {{center.x + hw, center.y, center.z - hh, 1}, {10, 0}, {0, 1, 0}, {1, 1, 1, 1}},
        {{center.x + hw, center.y, center.z + hh, 1}, {10, 10}, {0, 1, 0}, {1, 1, 1, 1}},
        {{center.x - hw, center.y, center.z + hh, 1}, {0, 10}, {0, 1, 0}, {1, 1, 1, 1}},
    };
    uint16_t indices[] = {0, 1, 2, 0, 2, 3};

    LevelMesh mesh;
    mesh.vertexBuffer = [_renderer createVertexBuffer:vertices count:4];
    mesh.indexBuffer = [_renderer createIndexBuffer:indices count:6];
    mesh.indexCount = 6;
    mesh.texture = [_renderer loadTextureNamed:textureName];
    mesh.transform = pop_matrix_identity();
    mesh.boundsMin = (vector_float3){center.x - hw, center.y, center.z - hh};
    mesh.boundsMax = (vector_float3){center.x + hw, center.y + 0.1, center.z + hh};

    return mesh;
}

- (void)addWallsForType:(MeshArray *)meshes {
    // Outer walls
    LevelMesh wall1 = [self createWall:(vector_float3){0, 10, -100} size:(vector_float2){200, 20} textureName:@"wall_diffuse"];
    LevelMesh wall2 = [self createWall:(vector_float3){0, 10, 100} size:(vector_float2){200, 20} textureName:@"wall_diffuse"];
    LevelMesh wall3 = [self createWall:(vector_float3){-100, 10, 0} size:(vector_float2){20, 20} textureName:@"wall_diffuse"];
    LevelMesh wall4 = [self createWall:(vector_float3){100, 10, 0} size:(vector_float2){20, 20} textureName:@"wall_diffuse"];

    wall1.boundsMin = (vector_float3){-100, 0, -100.1}; wall1.boundsMax = (vector_float3){100, 20, -99.9};
    wall2.boundsMin = (vector_float3){-100, 0, 99.9}; wall2.boundsMax = (vector_float3){100, 20, 100.1};
    wall3.boundsMin = (vector_float3){-100.1, 0, -100}; wall3.boundsMax = (vector_float3){-99.9, 20, 100};
    wall4.boundsMin = (vector_float3){99.9, 0, -100}; wall4.boundsMax = (vector_float3){100.1, 20, 100};

    meshArrayAdd(meshes, wall1);
    meshArrayAdd(meshes, wall2);
    meshArrayAdd(meshes, wall3);
    meshArrayAdd(meshes, wall4);

    // Add level-specific walls
    switch (_type) {
        case LevelTypePalace:
            // Palace gates, columns
            break;
        case LevelTypePrison:
            // Cell bars, corridors
            [self addPrisonCorridors:meshes];
            break;
        case LevelTypeTower:
            // Gears, mechanisms
            [self addTowerMechanisms:meshes];
            break;
        default:
            break;
    }
}

- (LevelMesh)createWall:(vector_float3)center size:(vector_float2)size textureName:(NSString *)textureName {
    float hw = size.x * 0.5;
    float hh = size.y * 0.5;

    Vertex vertices[] = {
        {{center.x - hw, center.y - hh, center.z, 1}, {0, 0}, {0, 0, 1}, {1, 1, 1, 1}},
        {{center.x + hw, center.y - hh, center.z, 1}, {10, 0}, {0, 0, 1}, {1, 1, 1, 1}},
        {{center.x + hw, center.y + hh, center.z, 1}, {10, 5}, {0, 0, 1}, {1, 1, 1, 1}},
        {{center.x - hw, center.y + hh, center.z, 1}, {0, 5}, {0, 0, 1}, {1, 1, 1, 1}},
    };
    uint16_t indices[] = {0, 1, 2, 0, 2, 3};

    LevelMesh mesh;
    mesh.vertexBuffer = [_renderer createVertexBuffer:vertices count:4];
    mesh.indexBuffer = [_renderer createIndexBuffer:indices count:6];
    mesh.indexCount = 6;
    mesh.texture = [_renderer loadTextureNamed:textureName];
    mesh.transform = pop_matrix_identity();

    return mesh;
}

- (void)addPrisonCorridors:(MeshArray *)meshes {
    // Cell corridors
    for (int i = 0; i < 5; i++) {
        float z = -60 + i * 30;
        LevelMesh leftWall = [self createWall:(vector_float3){-30, 5, z} size:(vector_float2){2, 10} textureName:@"wall_diffuse"];
        LevelMesh rightWall = [self createWall:(vector_float3){30, 5, z} size:(vector_float2){2, 10} textureName:@"wall_diffuse"];
        leftWall.boundsMin = (vector_float3){-31, 0, z-1}; leftWall.boundsMax = (vector_float3){-29, 10, z+1};
        rightWall.boundsMin = (vector_float3){29, 0, z-1}; rightWall.boundsMax = (vector_float3){31, 10, z+1};
        meshArrayAdd(meshes, leftWall);
        meshArrayAdd(meshes, rightWall);
    }
}

- (void)addTowerMechanisms:(MeshArray *)meshes {
    // Large gears
    for (int i = 0; i < 3; i++) {
        float y = 5 + i * 15;
        LevelMesh gear = [self createCylinder:(vector_float3){0, y, 0} radius:5 height:2 textureName:@"wall_diffuse"];
        gear.boundsMin = (vector_float3){-5, y-1, -5}; gear.boundsMax = (vector_float3){5, y+1, 5};
        meshArrayAdd(meshes, gear);
    }
}

- (LevelMesh)createCylinder:(vector_float3)center radius:(float)radius height:(float)height textureName:(NSString *)textureName {
    int segments = 16;
    Vertex *vertices = malloc(sizeof(Vertex) * (segments * 2 + 2));
    uint16_t *indices = malloc(sizeof(uint16_t) * segments * 6);

    for (int i = 0; i < segments; i++) {
        float angle = (M_PI * 2 / segments) * i;
        float x = cosf(angle) * radius;
        float z = sinf(angle) * radius;
        float u = (float)i / segments;

        // Bottom
        vertices[i * 2] = (Vertex){{center.x + x, center.y - height/2, center.z + z, 1}, {u, 1}, {0, -1, 0}, {1, 1, 1, 1}};
        // Top
        vertices[i * 2 + 1] = (Vertex){{center.x + x, center.y + height/2, center.z + z, 1}, {u, 0}, {0, 1, 0}, {1, 1, 1, 1}};
    }
    // Center bottom/top
    vertices[segments * 2] = (Vertex){{center.x, center.y - height/2, center.z, 1}, {0.5, 1}, {0, -1, 0}, {1, 1, 1, 1}};
    vertices[segments * 2 + 1] = (Vertex){{center.x, center.y + height/2, center.z, 1}, {0.5, 0}, {0, 1, 0}, {1, 1, 1, 1}};

    int idx = 0;
    for (int i = 0; i < segments; i++) {
        int next = (i + 1) % segments;
        // Side quads
        indices[idx++] = i * 2;
        indices[idx++] = next * 2;
        indices[idx++] = i * 2 + 1;
        indices[idx++] = next * 2;
        indices[idx++] = next * 2 + 1;
        indices[idx++] = i * 2 + 1;
    }

    LevelMesh mesh;
    mesh.vertexBuffer = [_renderer createVertexBuffer:vertices count:segments * 2 + 2];
    mesh.indexBuffer = [_renderer createIndexBuffer:indices count:segments * 6];
    mesh.indexCount = segments * 6;
    mesh.texture = [_renderer loadTextureNamed:textureName];
    mesh.transform = pop_matrix_identity();

    free(vertices);
    free(indices);
    return mesh;
}

- (void)addPlatformsForType:(MeshArray *)meshes {
    switch (_type) {
        case LevelTypePalace:
            // Palace platforms
            meshArrayAdd(meshes, [self createPlane:(vector_float3){0, 5, 20} size:(vector_float2){20, 20} textureName:@"ground_diffuse"]);
            break;
        case LevelTypeTower:
            // Tower platforms at different heights
            for (int i = 0; i < 5; i++) {
                float y = 10 + i * 15;
                float size = 30 - i * 4;
                meshArrayAdd(meshes, [self createPlane:(vector_float3){0, y, 0} size:(vector_float2){size, size} textureName:@"ground_diffuse"]);
            }
            break;
        default:
            break;
    }
}

- (void)loadEntities {
    // Spawn enemies based on level
    switch (_type) {
        case LevelTypePalace:
            [self spawnEnemy:EnemyTypeSandCreature at:(vector_float3){-20, 1, 10}];
            [self spawnEnemy:EnemyTypeSandCreature at:(vector_float3){20, 1, 10}];
            [self spawnEnemy:EnemyTypeSandWarrior at:(vector_float3){0, 1, 30}];
            break;
        case LevelTypePrison:
            for (int i = 0; i < 4; i++) {
                [self spawnEnemy:EnemyTypeSandCreature at:(vector_float3){-40 + i * 20, 1, -40}];
            }
            [self spawnEnemy:EnemyTypeSandWarrior at:(vector_float3){0, 1, -80}];
            break;
        case LevelTypeGardens:
            [self spawnEnemy:EnemyTypeSandArcher at:(vector_float3){-30, 1, 20}];
            [self spawnEnemy:EnemyTypeSandArcher at:(vector_float3){30, 1, 20}];
            [self spawnEnemy:EnemyTypeSandMage at:(vector_float3){0, 5, 40}];
            break;
        case LevelTypeTower:
            [self spawnEnemy:EnemyTypeSandWarrior at:(vector_float3){-20, 10, 0}];
            [self spawnEnemy:EnemyTypeSandWarrior at:(vector_float3){20, 10, 0}];
            [self spawnEnemy:EnemyTypeSandMage at:(vector_float3){0, 25, 0}];
            break;
        case LevelTypeThroneRoom:
            [self spawnEnemy:EnemyTypeBossShade at:(vector_float3){0, 1, 50}];
            break;
        case LevelTypeArena:
            [self spawnEnemy:EnemyTypeBossDahaka at:(vector_float3){0, 1, 0}];
            break;
        default:
            break;
    }

    // Add checkpoints
    [_checkpoints addObject:[NSValue value:&_playerStartPosition withObjCType:@encode(vector_float3)]];
    // Add more checkpoints throughout level
    for (int i = 0; i < 3; i++) {
        vector_float3 cp = pop_vector_add(_playerStartPosition, (vector_float3){0, 0, -30 * (i + 1)});
        [_checkpoints addObject:[NSValue value:&cp withObjCType:@encode(vector_float3)]];
    }
}

- (void)spawnEnemy:(EnemyType)type at:(vector_float3)position {
    Enemy *enemy = [[Enemy alloc] initWithType:type position:position];
    [_enemies addObject:enemy];
}

- (void)update:(CFTimeInterval)deltaTime prince:(Prince *)prince {
    for (Enemy *enemy in _enemies) {
        if ([enemy isAlive]) {
            [enemy update:deltaTime prince:prince];

            // Check attack collision
            if (enemy.state == EnemyStateAttack) {
                float dist = vector_distance([prince getPosition], enemy.position);
                if (dist < [enemy getAttackRange] + 1.0) {
                    vector_float3 dir = vector_normalize(vector_subtract([prince getPosition], enemy.position));
                    [prince takeDamage:enemy.damage fromDirection:dir];
                }
            }
        }
    }
}

- (void)renderWithEncoder:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    for (NSUInteger i = 0; i < _geometry.meshCount; i++) {
        LevelMesh *mesh = &_geometry.meshes[i];
        [encoder setVertexBuffer:mesh->vertexBuffer offset:0 atIndex:0];
        [encoder setFragmentTexture:mesh->texture atIndex:0];

        // Update model matrix for this mesh
        Uniforms meshUniforms = uniforms;
        meshUniforms.modelView = matrix_multiply(uniforms.modelView, mesh->transform);
        meshUniforms.modelViewProjection = matrix_multiply(uniforms.projectionMatrix, meshUniforms.modelView);
        memcpy(_renderer.uniformBuffer.contents, &meshUniforms, sizeof(Uniforms));

        [encoder drawIndexedPrimitives:MTLPrimitiveTypeTriangle
                             indexCount:mesh->indexCount
                              indexType:MTLIndexTypeUInt16
                            indexBuffer:mesh->indexBuffer
                          indexBufferOffset:0];
    }
}

- (BOOL)checkCheckpoint:(vector_float3)position {
    for (int i = _currentCheckpointIndex + 1; i < _checkpoints.count; i++) {
        vector_float3 cp;
        [_checkpoints[i] getValue:&cp];
        float dist = vector_distance(position, cp);
        if (dist < 5.0) {
            _currentCheckpointIndex = i;
            return YES;
        }
    }
    return NO;
}

- (vector_float3)getRespawnPosition {
    if (_currentCheckpointIndex >= 0) {
        vector_float3 cp;
        [_checkpoints[_currentCheckpointIndex] getValue:&cp];
        return cp;
    }
    return _playerStartPosition;
}

- (void)activateCheckpoint:(int)index {
    if (index >= 0 && index < _checkpoints.count) {
        _currentCheckpointIndex = index;
    }
}

- (void)dealloc {
    free(_geometry.meshes);
}

@end