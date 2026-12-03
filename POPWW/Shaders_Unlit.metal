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

// Unlit vertex shader (UI, particles)
vertex VertexOut vertex_unlit(Vertex in [[stage_in]],
                              constant Uniforms &uniforms [[buffer(1)]]) {
    VertexOut out;
    out.position = uniforms.modelViewProjection * in.position;
    out.texCoord = in.texCoord;
    out.normal = in.normal;
    out.color = in.color * uniforms.color;
    out.worldPos = (uniforms.modelView * in.position).xyz;
    return out;
}

// Unlit fragment shader (UI, particles)
fragment float4 fragment_unlit(VertexOut in [[stage_in]],
                               texture2d<float> baseTexture [[texture(0)]],
                               sampler baseSampler [[sampler(0)]]) {
    float4 texColor = baseTexture.sample(baseSampler, in.texCoord);
    return texColor * in.color;
}

// Additive blending (fire, magic effects)
fragment float4 fragment_additive(VertexOut in [[stage_in]],
                                  texture2d<float> baseTexture [[texture(0)]],
                                  sampler baseSampler [[sampler(0)]]) {
    float4 texColor = baseTexture.sample(baseSampler, in.texCoord);
    return float4(texColor.rgb * in.color.rgb * in.color.a, texColor.a * in.color.a);
}