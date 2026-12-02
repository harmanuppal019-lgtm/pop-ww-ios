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

// --- Additional shaders for different effects ---

// Unlit shader (UI, particles)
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

// Post-process: Bloom threshold
fragment float4 fragment_bloom_threshold(VertexOut in [[stage_in]],
                                          texture2d<float> sceneTexture [[texture(0)]],
                                          sampler sceneSampler [[sampler(0)]],
                              constant float threshold [[buffer(1)]]) {
    float4 color = sceneTexture.sample(sceneSampler, in.texCoord);
    float brightness = dot(color.rgb, float3(0.2126, 0.7152, 0.0722));
    return (brightness > threshold) ? color : float4(0);
}

// Post-process: Gaussian blur (horizontal)
fragment float4 fragment_blur_h(VertexOut in [[stage_in]],
                                texture2d<float> sceneTexture [[texture(0)]],
                                sampler sceneSampler [[sampler(0)]],
                                constant float2 texelSize [[buffer(1)]]) {
    float4 color = 0;
    float weights[5] = {0.227027, 0.1945946, 0.1216216, 0.054054, 0.016216};

    color += sceneTexture.sample(sceneSampler, in.texCoord) * weights[0];
    for (int i = 1; i < 5; i++) {
        float offset = float(i) * texelSize.x;
        color += sceneTexture.sample(sceneSampler, in.texCoord + float2(offset, 0)) * weights[i];
        color += sceneTexture.sample(sceneSampler, in.texCoord - float2(offset, 0)) * weights[i];
    }
    return color;
}

// Post-process: Gaussian blur (vertical)
fragment float4 fragment_blur_v(VertexOut in [[stage_in]],
                                texture2d<float> sceneTexture [[texture(0)]],
                                sampler sceneSampler [[sampler(0)]],
                                constant float2 texelSize [[buffer(1)]]) {
    float4 color = 0;
    float weights[5] = {0.227027, 0.1945946, 0.1216216, 0.054054, 0.016216};

    color += sceneTexture.sample(sceneSampler, in.texCoord) * weights[0];
    for (int i = 1; i < 5; i++) {
        float offset = float(i) * texelSize.y;
        color += sceneTexture.sample(sceneSampler, in.texCoord + float2(0, offset)) * weights[i];
        color += sceneTexture.sample(sceneSampler, in.texCoord - float2(0, offset)) * weights[i];
    }
    return color;
}

// Post-process: Combine bloom
fragment float4 fragment_bloom_combine(VertexOut in [[stage_in]],
                                        texture2d<float> sceneTexture [[texture(0)]],
                                        texture2d<float> bloomTexture [[texture(1)]],
                                        sampler sceneSampler [[sampler(0)]],
                                        sampler bloomSampler [[sampler(1)]],
                                        constant float intensity [[buffer(1)]]) {
    float4 scene = sceneTexture.sample(sceneSampler, in.texCoord);
    float4 bloom = bloomTexture.sample(bloomSampler, in.texCoord);
    return scene + bloom * intensity;
}

// Skinned mesh vertex shader (for character animation)
struct SkinnedVertex {
    float4 position [[attribute(0)]];
    float2 texCoord [[attribute(1)]];
    float3 normal [[attribute(2)]];
    float4 color [[attribute(3)]];
    float4 boneIndices [[attribute(4)]];
    float4 boneWeights [[attribute(3)]]; // Reuse color attribute for weights
};

struct SkinnedUniforms {
    float4x4 modelViewProjection;
    float4x4 modelView;
    float3x3 normalMatrix;
    float4 color;
    float time;
    float4x4 boneMatrices[64]; // Max 64 bones
};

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
