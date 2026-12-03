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

// Water shader
fragment float4 fragment_water(VertexOut in [[stage_in]],
                               constant Uniforms &uniforms [[buffer(1)]],
                               texture2d<float> baseTexture [[texture(0)]],
                               texture2d<float> normalTexture [[texture(1)]],
                               sampler baseSampler [[sampler(0)]],
                               sampler normalSampler [[sampler(1)]]) {
    // Scroll UVs based on time
    float2 uv = in.texCoord;
    uv.x += uniforms.time * 0.02;
    uv.y += uniforms.time * 0.01;

    // Sample normal map for distortion
    float4 normalMap = normalTexture.sample(normalSampler, uv);
    float2 distortion = (normalMap.xy - 0.5) * 0.1;

    // Sample base texture with distortion
    float4 texColor = baseTexture.sample(baseSampler, in.texCoord + distortion);

    // Water color
    float4 waterColor = float4(0.1, 0.3, 0.6, 0.7);
    float4 color = mix(waterColor, texColor, texColor.a);

    // Fresnel effect
    float fresnel = pow(1.0 - dot(normalize(in.normal), float3(0, 1, 0)), 3.0);
    color.rgb += fresnel * float3(0.5, 0.7, 1.0) * 0.3;

    return color;
}

// Sand shader (for Prince of Persia sand effects)
fragment float4 fragment_sand(VertexOut in [[stage_in]],
                              constant Uniforms &uniforms [[buffer(1)]],
                              texture2d<float> baseTexture [[texture(0)]],
                              sampler baseSampler [[sampler(0)]]) {
    float2 uv = in.texCoord;
    uv.x += uniforms.time * 0.05;
    uv.y += sin(uniforms.time * 2.0 + in.worldPos.x * 10.0) * 0.01;

    float4 texColor = baseTexture.sample(baseSampler, uv);

    // Sand color with time-varying glow
    float glow = sin(uniforms.time * 3.0 + in.worldPos.z * 5.0) * 0.5 + 0.5;
    float4 sandColor = float4(0.9, 0.7, 0.4, 1.0);
    float4 color = mix(sandColor, texColor, texColor.a);

    color.rgb += glow * float3(1.0, 0.8, 0.3) * 0.2;

    return color;
}