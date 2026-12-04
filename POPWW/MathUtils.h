#import <simd/simd.h>

// Vector helpers - prefixed with pop_ to avoid conflicts with simd macros (iOS 18+)
static inline vector_float2 pop_vector_float2_make(float x, float y) {
    return (vector_float2){x, y};
}

static inline vector_float3 pop_vector_float3_make(float x, float y, float z) {
    return (vector_float3){x, y, z};
}

static inline vector_float4 pop_vector_float4_make(float x, float y, float z, float w) {
    return (vector_float4){x, y, z, w};
}

static inline vector_float3 pop_vector_add(vector_float3 a, vector_float3 b) {
    return (vector_float3){a.x + b.x, a.y + b.y, a.z + b.z};
}

static inline vector_float3 pop_vector_subtract(vector_float3 a, vector_float3 b) {
    return (vector_float3){a.x - b.x, a.y - b.y, a.z - b.z};
}

static inline vector_float3 pop_vector_multiply(vector_float3 a, float s) {
    return (vector_float3){a.x * s, a.y * s, a.z * s};
}

static inline vector_float3 pop_vector_divide(vector_float3 a, float s) {
    return (vector_float3){a.x / s, a.y / s, a.z / s};
}

static inline vector_float3 pop_vector_negate(vector_float3 a) {
    return (vector_float3){-a.x, -a.y, -a.z};
}

static inline float pop_vector_dot(vector_float3 a, vector_float3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline vector_float3 pop_vector_cross(vector_float3 a, vector_float3 b) {
    return (vector_float3){
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    };
}

static inline float pop_vector_length(vector_float3 a) {
    return sqrtf(pop_vector_dot(a, a));
}

static inline float pop_vector_length_squared(vector_float3 a) {
    return pop_vector_dot(a, a);
}

static inline vector_float3 pop_vector_normalize(vector_float3 a) {
    float len = pop_vector_length(a);
    return len > 0 ? pop_vector_divide(a, len) : (vector_float3){0, 0, 0};
}

static inline vector_float3 pop_vector_lerp(vector_float3 a, vector_float3 b, float t) {
    return (vector_float3){
        a.x + (b.x - a.x) * t,
        a.y + (b.y - a.y) * t,
        a.z + (b.z - a.z) * t
    };
}

static inline float pop_vector_distance(vector_float3 a, vector_float3 b) {
    return pop_vector_length(pop_vector_subtract(a, b));
}

// Matrix helpers - prefixed with pop_ to avoid conflicts with simd macros
static inline matrix_float4x4 pop_matrix_identity() {
    return (matrix_float4x4){
        (vector_float4){1, 0, 0, 0},
        (vector_float4){0, 1, 0, 0},
        (vector_float4){0, 0, 1, 0},
        (vector_float4){0, 0, 0, 1}
    };
}

static inline matrix_float4x4 pop_matrix_multiply(matrix_float4x4 a, matrix_float4x4 b) {
    matrix_float4x4 result;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            result.columns[j][i] = a.columns[0][i] * b.columns[j][0] +
                                   a.columns[1][i] * b.columns[j][1] +
                                   a.columns[2][i] * b.columns[j][2] +
                                   a.columns[3][i] * b.columns[j][3];
        }
    }
    return result;
}

static inline matrix_float4x4 pop_matrix_translation(vector_float3 t) {
    return (matrix_float4x4){
        (vector_float4){1, 0, 0, 0},
        (vector_float4){0, 1, 0, 0},
        (vector_float4){0, 0, 1, 0},
        (vector_float4){t.x, t.y, t.z, 1}
    };
}

static inline matrix_float4x4 pop_matrix_scale(vector_float3 s) {
    return (matrix_float4x4){
        (vector_float4){s.x, 0, 0, 0},
        (vector_float4){0, s.y, 0, 0},
        (vector_float4){0, 0, s.z, 0},
        (vector_float4){0, 0, 0, 1}
    };
}

static inline matrix_float4x4 pop_matrix_rotation_y(float angle) {
    float c = cosf(angle);
    float s = sinf(angle);
    return (matrix_float4x4){
        (vector_float4){c, 0, -s, 0},
        (vector_float4){0, 1, 0, 0},
        (vector_float4){s, 0, c, 0},
        (vector_float4){0, 0, 0, 1}
    };
}

static inline matrix_float4x4 pop_matrix_look_at(vector_float3 eye, vector_float3 target, vector_float3 up) {
    vector_float3 z = pop_vector_normalize(pop_vector_subtract(eye, target));
    vector_float3 x = pop_vector_normalize(pop_vector_cross(up, z));
    vector_float3 y = pop_vector_cross(z, x);

    return (matrix_float4x4){
        (vector_float4){x.x, y.x, z.x, 0},
        (vector_float4){x.y, y.y, z.y, 0},
        (vector_float4){x.z, y.z, z.z, 0},
        (vector_float4){
            -pop_vector_dot(x, eye),
            -pop_vector_dot(y, eye),
            -pop_vector_dot(z, eye),
            1
        }
    };
}

static inline matrix_float4x4 pop_matrix_perspective(float fov, float aspect, float nearZ, float farZ) {
    float yScale = 1.0f / tanf(fov * 0.5f);
    float xScale = yScale / aspect;

    return (matrix_float4x4){
        (vector_float4){xScale, 0, 0, 0},
        (vector_float4){0, yScale, 0, 0},
        (vector_float4){0, 0, -(farZ + nearZ) / (farZ - nearZ), -1},
        (vector_float4){0, 0, -(2.0f * farZ * nearZ) / (farZ - nearZ), 0}
    };
}

// 3x3 matrix helpers - prefixed with pop_
static inline matrix_float3x3 pop_matrix_float3x3_from_cols(vector_float3 c0, vector_float3 c1, vector_float3 c2) {
    return (matrix_float3x3){c0, c1, c2};
}

static inline matrix_float3x3 pop_matrix_transpose(matrix_float3x3 m) {
    return (matrix_float3x3){
        (vector_float3){m.columns[0].x, m.columns[1].x, m.columns[2].x},
        (vector_float3){m.columns[0].y, m.columns[1].y, m.columns[2].y},
        (vector_float3){m.columns[0].z, m.columns[1].z, m.columns[2].z}
    };
}

static inline matrix_float3x3 pop_matrix_float3x3_identity() {
    return (matrix_float3x3){
        (vector_float3){1, 0, 0},
        (vector_float3){0, 1, 0},
        (vector_float3){0, 0, 1}
    };
}

static inline matrix_float3x3 pop_matrix_inverse(matrix_float3x3 m) {
    // For rotation matrices, transpose = inverse
    // For general 3x3, use adjugate/determinant
    float det = m.columns[0].x * (m.columns[1].y * m.columns[2].z - m.columns[2].y * m.columns[1].z)
              - m.columns[0].y * (m.columns[1].x * m.columns[2].z - m.columns[2].x * m.columns[1].z)
              + m.columns[0].z * (m.columns[1].x * m.columns[2].y - m.columns[2].x * m.columns[1].y);

    if (fabsf(det) < 0.0001f) return pop_matrix_float3x3_identity();

    float invDet = 1.0f / det;
    return (matrix_float3x3){
        (vector_float3){
            (m.columns[1].y * m.columns[2].z - m.columns[2].y * m.columns[1].z) * invDet,
            (m.columns[0].z * m.columns[2].y - m.columns[0].y * m.columns[2].z) * invDet,
            (m.columns[0].y * m.columns[1].z - m.columns[0].z * m.columns[1].y) * invDet
        },
        (vector_float3){
            (m.columns[1].z * m.columns[2].x - m.columns[1].x * m.columns[2].z) * invDet,
            (m.columns[0].x * m.columns[2].z - m.columns[0].z * m.columns[2].x) * invDet,
            (m.columns[0].z * m.columns[1].x - m.columns[0].x * m.columns[1].z) * invDet
        },
        (vector_float3){
            (m.columns[1].x * m.columns[2].y - m.columns[1].y * m.columns[2].x) * invDet,
            (m.columns[0].y * m.columns[2].x - m.columns[0].x * m.columns[2].y) * invDet,
            (m.columns[0].x * m.columns[1].y - m.columns[0].y * m.columns[1].x) * invDet
        }
    };
}

// Convenience macros for backward compatibility - map to pop_ prefixed functions
// These avoid conflicts with iOS 18+ simd macros by using function wrappers, not direct macro replacement
#define vector_add pop_vector_add
#define vector_subtract pop_vector_subtract
#define vector_multiply pop_vector_multiply
#define vector_divide pop_vector_divide
#define vector_negate pop_vector_negate
#define vector_dot pop_vector_dot
#define vector_cross pop_vector_cross
#define vector_length pop_vector_length
#define vector_length_squared pop_vector_length_squared
#define vector_normalize pop_vector_normalize
#define vector_lerp pop_vector_lerp
#define vector_distance pop_vector_distance

#define matrix_identity pop_matrix_identity
#define matrix_multiply pop_matrix_multiply
#define matrix_translation pop_matrix_translation
#define matrix_scale pop_matrix_scale
#define matrix_rotation_y pop_matrix_rotation_y
#define matrix_look_at pop_matrix_look_at
#define matrix_perspective pop_matrix_perspective

#define matrix_float3x3_identity pop_matrix_float3x3_identity
#define matrix_transpose pop_matrix_transpose
#define matrix_inverse pop_matrix_inverse

// Note: vector_float2/3/4 constructors use simd built-in syntax: (vector_float3){x, y, z}
