#import "GameEngine.h"
#import "MetalRenderer.h"
#import "AssetManager.h"
#import "InputManager.h"
#import <MetalKit/MetalKit.h>

typedef struct {
    id<MTLBuffer> vertexBuffer;
    id<MTLBuffer> indexBuffer;
    NSUInteger indexCount;
    id<MTLTexture> texture;
    matrix_float4x4 transform;
} Mesh;

typedef struct {
    Mesh *meshes;
    NSUInteger meshCount;
    matrix_float4x4 rootTransform;
} Model;

@interface GameEngine ()

@property (nonatomic) GameState currentState;
@property (nonatomic) CFTimeInterval gameTime;
@property (strong, nonatomic) MetalRenderer *renderer;
@property (strong, nonatomic) AssetManager *assetManager;
@property (nonatomic) Model *playerModel;
@property (nonatomic) Model *environmentModel;
@property (nonatomic) matrix_float4x4 viewMatrix;
@property (nonatomic) matrix_float4x4 projectionMatrix;
@property (nonatomic) vector_float3 cameraPosition;
@property (nonatomic) vector_float3 cameraTarget;
@property (nonatomic) float cameraDistance;
@property (nonatomic) float cameraAngleX;
@property (nonatomic) float cameraAngleY;
@property (nonatomic) BOOL isInitialized;

@end

@implementation GameEngine

- (instancetype)initWithRenderer:(MetalRenderer *)renderer {
    self = [super init];
    if (self) {
        _renderer = renderer;
        _assetManager = [[AssetManager alloc] initWithRenderer:renderer];
        _currentState = GameStateLoading;
        _gameTime = 0;
        _isInitialized = NO;

        // Camera defaults
        _cameraDistance = 8.0;
        _cameraAngleX = 0.5; // Slightly above
        _cameraAngleY = 0.0;
        _cameraPosition = vector_float3(0, 3, 8);
        _cameraTarget = vector_float3(0, 1.5, 0);
    }
    return self;
}

- (void)loadAssets {
    NSLog(@"Loading game assets...");
    [_assetManager loadAllAssets];
    NSLog(@"Assets loaded");
}

- (void)initializeGame {
    NSLog(@"Initializing game...");

    // Create player model (Prince)
    _playerModel = [self createPlayerModel];

    // Create environment
    _environmentModel = [self createEnvironmentModel];

    // Setup initial view/projection
    CGSize size = _renderer.view.drawableSize;
    float aspect = size.width / size.height;
    float fov = M_PI / 4.0;
    float nearZ = 0.1;
    float farZ = 1000.0;

    float yScale = 1.0 / tanf(fov * 0.5);
    float xScale = yScale / aspect;

    _projectionMatrix = matrix_identity;
    _projectionMatrix.columns[0][0] = xScale;
    _projectionMatrix.columns[1][1] = yScale;
    _projectionMatrix.columns[2][2] = -(farZ + nearZ) / (farZ - nearZ);
    _projectionMatrix.columns[2][3] = -1.0;
    _projectionMatrix.columns[3][2] = -(2.0 * farZ * nearZ) / (farZ - nearZ);

    _currentState = GameStatePlaying;
    _isInitialized = YES;

    NSLog(@"Game initialized");
}

- (Model *)createPlayerModel {
    Model *model = calloc(1, sizeof(Model));
    model->meshCount = 1;
    model->meshes = calloc(1, sizeof(Mesh));

    // Simple placeholder geometry - a capsule for the prince
    // In real implementation, this would load from .ANM/.MESH files
    Vertex vertices[] = {
        // Bottom sphere
        {{0, -1, 0, 1}, {0.5, 0.5}, {0, -1, 0}, {1, 0.8, 0.6, 1}},
        {{0.5, -0.5, 0, 1}, {0.75, 0.5}, {0.7, -0.7, 0}, {1, 0.8, 0.6, 1}},
        {{-0.5, -0.5, 0, 1}, {0.25, 0.5}, {-0.7, -0.7, 0}, {1, 0.8, 0.6, 1}},
        {{0, -0.5, 0.5, 1}, {0.5, 0.75}, {0, -0.7, 0.7}, {1, 0.8, 0.6, 1}},
        {{0, -0.5, -0.5, 1}, {0.5, 0.25}, {0, -0.7, -0.7}, {1, 0.8, 0.6, 1}},

        // Cylinder body
        {{0.5, 0.5, 0, 1}, {0.75, 0.5}, {0.7, 0.7, 0}, {0.8, 0.2, 0.2, 1}},
        {{-0.5, 0.5, 0, 1}, {0.25, 0.5}, {-0.7, 0.7, 0}, {0.8, 0.2, 0.2, 1}},
        {{0, 0.5, 0.5, 1}, {0.5, 0.75}, {0, 0.7, 0.7}, {0.8, 0.2, 0.2, 1}},
        {{0, 0.5, -0.5, 1}, {0.5, 0.25}, {0, 0.7, -0.7}, {0.8, 0.2, 0.2, 1}},

        // Top sphere (head)
        {{0, 1.5, 0, 1}, {0.5, 0.5}, {0, 1, 0}, {1, 0.8, 0.6, 1}},
        {{0.3, 1.2, 0, 1}, {0.75, 0.5}, {0.7, 0.7, 0}, {1, 0.8, 0.6, 1}},
        {{-0.3, 1.2, 0, 1}, {0.25, 0.5}, {-0.7, 0.7, 0}, {1, 0.8, 0.6, 1}},
        {{0, 1.2, 0.3, 1}, {0.5, 0.75}, {0, 0.7, 0.7}, {1, 0.8, 0.6, 1}},
        {{0, 1.2, -0.3, 1}, {0.5, 0.25}, {0, 0.7, -0.7}, {1, 0.8, 0.6, 1}},
    };

    uint16_t indices[] = {
        // Bottom sphere
        0, 1, 3,  0, 3, 4,  0, 4, 2,  0, 2, 1,
        1, 2, 3,  2, 4, 3,
        // Cylinder
        5, 6, 7,  5, 7, 8,  5, 8, 6,
        5, 9, 7,  7, 9, 8,
        // Top sphere
        9, 10, 12,  9, 12, 13,  9, 13, 11,  9, 11, 10,
        10, 11, 12,  11, 13, 12,
    };

    Mesh *mesh = &model->meshes[0];
    mesh->vertexBuffer = [_renderer createVertexBuffer:vertices count:14];
    mesh->indexBuffer = [_renderer createIndexBuffer:indices count:54];
    mesh->indexCount = 54;
    mesh->texture = [_renderer loadTextureNamed:@"prince_diffuse"];
    mesh->transform = matrix_identity;

    return model;
}

- (Model *)createEnvironmentModel {
    Model *model = calloc(1, sizeof(Model));
    model->meshCount = 2;
    model->meshes = calloc(2, sizeof(Mesh));

    // Ground plane
    Vertex groundVerts[] = {
        {{-50, 0, -50, 1}, {0, 0}, {0, 1, 0}, {0.4, 0.4, 0.4, 1}},
        {{50, 0, -50, 1}, {10, 0}, {0, 1, 0}, {0.4, 0.4, 0.4, 1}},
        {{50, 0, 50, 1}, {10, 10}, {0, 1, 0}, {0.4, 0.4, 0.4, 1}},
        {{-50, 0, 50, 1}, {0, 10}, {0, 1, 0}, {0.4, 0.4, 0.4, 1}},
    };
    uint16_t groundIndices[] = {0, 1, 2, 0, 2, 3};

    Mesh *ground = &model->meshes[0];
    ground->vertexBuffer = [_renderer createVertexBuffer:groundVerts count:4];
    ground->indexBuffer = [_renderer createIndexBuffer:groundIndices count:6];
    ground->indexCount = 6;
    ground->texture = [_renderer loadTextureNamed:@"ground_diffuse"];
    ground->transform = matrix_identity;

    // Walls (simple box room)
    Vertex wallVerts[] = {
        // Back wall
        {{-50, 0, -50, 1}, {0, 0}, {0, 0, 1}, {0.5, 0.3, 0.2, 1}},
        {{50, 0, -50, 1}, {10, 0}, {0, 0, 1}, {0.5, 0.3, 0.2, 1}},
        {{50, 20, -50, 1}, {10, 5}, {0, 0, 1}, {0.5, 0.3, 0.2, 1}},
        {{-50, 20, -50, 1}, {0, 5}, {0, 0, 1}, {0.5, 0.3, 0.2, 1}},
        // Left wall
        {{-50, 0, -50, 1}, {0, 0}, {1, 0, 0}, {0.5, 0.3, 0.2, 1}},
        {{-50, 0, 50, 1}, {10, 0}, {1, 0, 0}, {0.5, 0.3, 0.2, 1}},
        {{-50, 20, 50, 1}, {10, 5}, {1, 0, 0}, {0.5, 0.3, 0.2, 1}},
        {{-50, 20, -50, 1}, {0, 5}, {1, 0, 0}, {0.5, 0.3, 0.2, 1}},
        // Right wall
        {{50, 0, 50, 1}, {0, 0}, {-1, 0, 0}, {0.5, 0.3, 0.2, 1}},
        {{50, 0, -50, 1}, {10, 0}, {-1, 0, 0}, {0.5, 0.3, 0.2, 1}},
        {{50, 20, -50, 1}, {10, 5}, {-1, 0, 0}, {0.5, 0.3, 0.2, 1}},
        {{50, 20, 50, 1}, {0, 5}, {-1, 0, 0}, {0.5, 0.3, 0.2, 1}},
    };
    uint16_t wallIndices[] = {
        0, 1, 2, 0, 2, 3,
        4, 5, 6, 4, 6, 7,
        8, 9, 10, 8, 10, 11,
    };

    Mesh *walls = &model->meshes[1];
    walls->vertexBuffer = [_renderer createVertexBuffer:wallVerts count:12];
    walls->indexBuffer = [_renderer createIndexBuffer:wallIndices count:18];
    walls->indexCount = 18;
    walls->texture = [_renderer loadTextureNamed:@"wall_diffuse"];
    walls->transform = matrix_identity;

    return model;
}

- (void)update:(CFTimeInterval)deltaTime input:(InputManager *)input {
    if (!_isInitialized) return;

    _gameTime += deltaTime;

    // Handle input for camera/player
    [self handleInput:input deltaTime:deltaTime];

    // Update camera
    [self updateCamera];

    // Update view matrix
    _viewMatrix = matrix_look_at(_cameraPosition, _cameraTarget, vector_float3(0, 1, 0));

    // Update uniforms in renderer
    Uniforms uniforms;
    uniforms.modelViewProjection = matrix_multiply(_projectionMatrix, _viewMatrix);
    uniforms.modelView = _viewMatrix;

    // Normal matrix
    matrix_float3x3 upperLeft = matrix_float3x3(
        _viewMatrix.columns[0].xyz,
        _viewMatrix.columns[1].xyz,
        _viewMatrix.columns[2].xyz
    );
    uniforms.normalMatrix = matrix_transpose(matrix_inverse(upperLeft));

    uniforms.color = vector_float4(1, 1, 1, 1);
    uniforms.time = _gameTime;

    [_renderer setUniforms:uniforms];
}

- (void)handleInput:(InputManager *)input deltaTime:(CFTimeInterval)deltaTime {
    float moveSpeed = 5.0 * deltaTime;
    float rotateSpeed = 2.0 * deltaTime;

    // Camera orbit with touch/drag
    if (input.isDragging) {
        _cameraAngleY += input.dragDelta.x * rotateSpeed;
        _cameraAngleX -= input.dragDelta.y * rotateSpeed;
        _cameraAngleX = fmaxf(-M_PI_2 + 0.1, fminf(M_PI_2 - 0.1, _cameraAngleX));
    }

    // Zoom with pinch
    if (input.pinchScale != 1.0) {
        _cameraDistance *= input.pinchScale;
        _cameraDistance = fmaxf(2.0, fminf(30.0, _cameraDistance));
    }

    // Virtual joystick for player movement (if implemented)
    if (input.leftStickActive) {
        vector_float3 forward = vector_normalize(vector_float3(
            sinf(_cameraAngleY), 0, cosf(_cameraAngleY)
        ));
        vector_float3 right = vector_float3(-forward.z, 0, forward.x);

        _cameraTarget.x += (input.leftStick.x * right.x + input.leftStick.y * forward.x) * moveSpeed;
        _cameraTarget.z += (input.leftStick.x * right.z + input.leftStick.y * forward.z) * moveSpeed;
    }

    // Action buttons
    if (input.buttonAPressed) {
        NSLog(@"Action A - Attack/Interact");
    }
    if (input.buttonBPressed) {
        NSLog(@"Action B - Jump/Roll");
    }
    if (input.buttonXPressed) {
        NSLog(@"Action X - Sand Power");
    }
    if (input.buttonYPressed) {
        NSLog(@"Action Y - Block/Parry");
    }
}

- (void)updateCamera {
    _cameraPosition.x = _cameraTarget.x + _cameraDistance * sinf(_cameraAngleY) * cosf(_cameraAngleX);
    _cameraPosition.y = _cameraTarget.y + _cameraDistance * sinf(_cameraAngleX);
    _cameraPosition.z = _cameraTarget.z + _cameraDistance * cosf(_cameraAngleY) * cosf(_cameraAngleX);
}

- (void)renderWithEncoder:(id<MTLRenderCommandEncoder>)encoder uniforms:(Uniforms)uniforms {
    if (!_isInitialized) return;

    // Render environment
    if (_environmentModel) {
        for (NSUInteger i = 0; i < _environmentModel->meshCount; i++) {
            Mesh *mesh = &_environmentModel->meshes[i];
            [encoder setVertexBuffer:mesh->vertexBuffer offset:0 atIndex:0];
            [encoder setFragmentTexture:mesh->texture atIndex:0];
            [encoder drawIndexedPrimitives:MTLPrimitiveTypeTriangle
                                 indexCount:mesh->indexCount
                                  indexType:MTLIndexTypeUInt16
                                indexBuffer:mesh->indexBuffer
                              indexBufferOffset:0];
        }
    }

    // Render player
    if (_playerModel) {
        // Animate player
        matrix_float4x4 playerTransform = matrix_identity;
        playerTransform.columns[3] = vector_float4(_cameraTarget.x, 0.5, _cameraTarget.z, 1);

        // Simple rotation animation
        float angle = _gameTime * 0.5;
        matrix_float4x4 rotY = matrix_identity;
        rotY.columns[0][0] = cosf(angle);
        rotY.columns[0][2] = -sinf(angle);
        rotY.columns[2][0] = sinf(angle);
        rotY.columns[2][2] = cosf(angle);
        playerTransform = matrix_multiply(playerTransform, rotY);

        // Update uniforms for player
        Uniforms playerUniforms = uniforms;
        playerUniforms.modelView = matrix_multiply(_viewMatrix, playerTransform);
        playerUniforms.modelViewProjection = matrix_multiply(_projectionMatrix, playerUniforms.modelView);

        matrix_float3x3 upperLeft = matrix_float3x3(
            playerUniforms.modelView.columns[0].xyz,
            playerUniforms.modelView.columns[1].xyz,
            playerUniforms.modelView.columns[2].xyz
        );
        playerUniforms.normalMatrix = matrix_transpose(matrix_inverse(upperLeft));

        memcpy(_renderer.uniformBuffer.contents, &playerUniforms, sizeof(Uniforms));

        for (NSUInteger i = 0; i < _playerModel->meshCount; i++) {
            Mesh *mesh = &_playerModel->meshes[i];
            [encoder setVertexBuffer:mesh->vertexBuffer offset:0 atIndex:0];
            [encoder setFragmentTexture:mesh->texture atIndex:0];
            [encoder drawIndexedPrimitives:MTLPrimitiveTypeTriangle
                                 indexCount:mesh->indexCount
                                  indexType:MTLIndexTypeUInt16
                                indexBuffer:mesh->indexBuffer
                              indexBufferOffset:0];
        }
    }
}

- (void)onResize:(CGSize)size {
    float aspect = size.width / size.height;
    float fov = M_PI / 4.0;
    float nearZ = 0.1;
    float farZ = 1000.0;

    float yScale = 1.0 / tanf(fov * 0.5);
    float xScale = yScale / aspect;

    _projectionMatrix = matrix_identity;
    _projectionMatrix.columns[0][0] = xScale;
    _projectionMatrix.columns[1][1] = yScale;
    _projectionMatrix.columns[2][2] = -(farZ + nearZ) / (farZ - nearZ);
    _projectionMatrix.columns[2][3] = -1.0;
    _projectionMatrix.columns[3][2] = -(2.0 * farZ * nearZ) / (farZ - nearZ);
}

- (void)pause {
    _currentState = GameStatePaused;
}

- (void)resume {
    _currentState = GameStatePlaying;
}

- (void)saveState {
    // Save game state to disk
    NSLog(@"Saving game state...");
}

- (void)restoreState {
    // Restore game state from disk
    NSLog(@"Restoring game state...");
}

- (void)changeState:(GameState)newState {
    _currentState = newState;
}

- (void)dealloc {
    free(_playerModel->meshes);
    free(_playerModel);
    free(_environmentModel->meshes);
    free(_environmentModel);
}

@end