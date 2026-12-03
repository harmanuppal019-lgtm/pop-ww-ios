#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Uniforms {
    float4x4 modelViewProjection;
    float4x4 modelView;
    float3x3 normalMatrix;
    float4 color;
    float time;
};

struct Vertex {
    float4 position [[attribute(0)]];
    float2 texCoord [[attribute(1)]];
    float3 normal [[attribute(2)]];
    float4 color [[attribute(3)]];
};

struct VertexOut {
    float4 position [[position]];
    float2 texCoord;
    float3 normal;
    float4 color;
    float3 worldPos;
};

struct SkinnedVertex {
    float4 position [[attribute(0)]];
    float2 texCoord [[attribute(1)]];
    float3 normal [[attribute(2)]];
    float4 color [[attribute(3)]];
    float4 boneIndices [[attribute(4)]];
    float4 boneWeights [[attribute(5)]]; // Use attribute 5 for weights
};

struct SkinnedUniforms {
    float4x4 modelViewProjection;
    float4x4 modelView;
    float3x3 normalMatrix;
    float4 color;
    float time;
    float4x4 boneMatrices[64]; // Max 64 bones
};

// Skinned mesh vertex shader (for character animation)
vertex VertexOut vertex_skinned(SkinnedVertex in [[stage_in]],
                                constant SkinnedUniforms &uniforms [[buffer(1)]]) {
    VertexOut out;

    // Skinning
    float4 position = float4(0);
    float3 normal = float3(0);

    // 4 bones per vertex
    for (int i = 0; i < 4; i++) {
        uint index = uint(in.boneIndices[i]);
        float weight = in.boneWeights[i];
        if (weight > 0.0 && index < 64) {
            position += uniforms.boneMatrices[index] * in.position * weight;
            normal += (uniforms.normalMatrix * (uniforms.boneMatrices[index] * float4(in.normal, 0)).xyz) * weight;
        }
    }

    out.position = uniforms.modelViewProjection * position;
    out.texCoord = in.texCoord;
    out.normal = normalize(normal);
    out.color = in.color * uniforms.color;
    out.worldPos = position.xyz;

    return out;
}

// ============================================================================
// PARTICLE SHADERS (Sand effects)
// ============================================================================

struct ParticleVertex {
    float3 position [[attribute(0)]];
    float size [[attribute(1)]];
    float4 color [[attribute(2)]];
};

struct ParticleOut {
    float4 position [[position]];
    float size [[point_size]];
    float4 color;
    float2 texCoord;
};

vertex ParticleOut vertex_particle(ParticleVertex in [[stage_in]],
                                   constant Uniforms &uniforms [[buffer(1)]]) {
    ParticleOut out;

    // Transform to world space
    float4 worldPos = uniforms.modelView * float4(in.position, 1.0);
    out.position = uniforms.modelViewProjection * float4(in.position, 1.0);

    // Point size based on distance and particle size
    float dist = length(worldPos.xyz);
    out.size = in.size * (500.0 / max(dist, 1.0));

    out.color = in.color;
    out.texCoord = float2(0.5, 0.5); // Center of point sprite

    return out;
}

fragment float4 fragment_particle(ParticleOut in [[stage_in]],
                                  texture2d<float> baseTexture [[texture(0)]],
                                  sampler baseSampler [[sampler(0)]]) {
    // Circular point sprite
    float2 uv = in.texCoord * 2.0 - 1.0;
    float dist = length(uv);
    if (dist > 1.0) discard_fragment();

    float4 texColor = baseTexture.sample(baseSampler, in.texCoord);
    float alpha = (1.0 - dist) * in.color.a * texColor.a;

    // Additive blending for sand particles
    return float4(in.color.rgb * alpha, alpha);
}