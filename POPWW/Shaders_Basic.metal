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

// Main vertex shader
vertex VertexOut vertex_main(Vertex in [[stage_in]],
                             constant Uniforms &uniforms [[buffer(1)]]) {
    VertexOut out;

    // Transform position
    float4 worldPos = uniforms.modelView * in.position;
    out.position = uniforms.modelViewProjection * in.position;

    // Pass through
    out.texCoord = in.texCoord;
    out.normal = normalize(uniforms.normalMatrix * in.normal);
    out.color = in.color * uniforms.color;
    out.worldPos = worldPos.xyz;

    return out;
}

// Main fragment shader
fragment float4 fragment_main(VertexOut in [[stage_in]],
                              constant Uniforms &uniforms [[buffer(1)]],
                              texture2d<float> baseTexture [[texture(0)]],
                              sampler baseSampler [[sampler(0)]]) {
    // Sample base texture
    float4 texColor = baseTexture.sample(baseSampler, in.texCoord);

    // Apply vertex color
    float4 color = texColor * in.color;

    // Simple lighting (ambient + directional)
    float3 lightDir = normalize(float3(0.5, 1.0, 0.3));
    float ambient = 0.3;
    float diffuse = max(dot(in.normal, lightDir), 0.0) * 0.7;

    color.rgb *= (ambient + diffuse);

    // Fog effect (distance-based)
    float fogDensity = 0.001;
    float fogFactor = exp(-fogDensity * length(in.worldPos));
    color.rgb = mix(color.rgb, float3(0.1, 0.1, 0.2), 1.0 - fogFactor);

    return color;
}