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

// Buffer structs for fragment shader parameters
struct BloomThresholdParams { float threshold; };
struct BlurParams { float2 texelSize; };
struct BloomCombineParams { float intensity; };

// Post-process: Bloom threshold
fragment float4 fragment_bloom_threshold(VertexOut in [[stage_in]],
                                          texture2d<float> sceneTexture [[texture(0)]],
                                          sampler sceneSampler [[sampler(0)]],
                                          constant BloomThresholdParams &params [[buffer(1)]]) {
    float4 color = sceneTexture.sample(sceneSampler, in.texCoord);
    float brightness = dot(color.rgb, float3(0.2126, 0.7152, 0.0722));
    return (brightness > params.threshold) ? color : float4(0);
}

// Post-process: Gaussian blur (horizontal)
fragment float4 fragment_blur_h(VertexOut in [[stage_in]],
                                texture2d<float> sceneTexture [[texture(0)]],
                                sampler sceneSampler [[sampler(0)]],
                                constant BlurParams &params [[buffer(1)]]) {
    float4 color = 0;
    float weights[5] = {0.227027, 0.1945946, 0.1216216, 0.054054, 0.016216};

    color += sceneTexture.sample(sceneSampler, in.texCoord) * weights[0];
    for (int i = 1; i < 5; i++) {
        float offset = float(i) * params.texelSize.x;
        color += sceneTexture.sample(sceneSampler, in.texCoord + float2(offset, 0)) * weights[i];
        color += sceneTexture.sample(sceneSampler, in.texCoord - float2(offset, 0)) * weights[i];
    }
    return color;
}

// Post-process: Gaussian blur (vertical)
fragment float4 fragment_blur_v(VertexOut in [[stage_in]],
                                texture2d<float> sceneTexture [[texture(0)]],
                                sampler sceneSampler [[sampler(0)]],
                                constant BlurParams &params [[buffer(1)]]) {
    float4 color = 0;
    float weights[5] = {0.227027, 0.1945946, 0.1216216, 0.054054, 0.016216};

    color += sceneTexture.sample(sceneSampler, in.texCoord) * weights[0];
    for (int i = 1; i < 5; i++) {
        float offset = float(i) * params.texelSize.y;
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
                                        constant BloomCombineParams &params [[buffer(1)]]) {
    float4 scene = sceneTexture.sample(sceneSampler, in.texCoord);
    float4 bloom = bloomTexture.sample(bloomSampler, in.texCoord);
    return scene + bloom * params.intensity;
}

// Post-process: Sand Rewind Effect
fragment float4 fragment_rewind_post(VertexOut in [[stage_in]],
                                     texture2d<float> sceneTexture [[texture(0)]],
                                     sampler sceneSampler [[sampler(0)]],
                                     constant Uniforms &uniforms [[buffer(1)]]) {
    float4 color = sceneTexture.sample(sceneSampler, in.texCoord);

    // Chromatic aberration
    float2 uv = in.texCoord;
    float strength = 0.01 * sin(uniforms.time * 10.0);
    float4 r = sceneTexture.sample(sceneSampler, uv + float2(strength, 0));
    float4 g = sceneTexture.sample(sceneSampler, uv);
    float4 b = sceneTexture.sample(sceneSampler, uv - float2(strength, 0));

    color.r = r.r;
    color.g = g.g;
    color.b = b.b;

    // Desaturate slightly
    float gray = dot(color.rgb, float3(0.299, 0.587, 0.114));
    color.rgb = mix(color.rgb, float3(gray), 0.3);

    // Vignette
    float vignette = 1.0 - length(uv - 0.5) * 1.5;
    color.rgb *= vignette;

    return color;
}

// Post-process: Slow Motion Effect
fragment float4 fragment_slow_post(VertexOut in [[stage_in]],
                                   texture2d<float> sceneTexture [[texture(0)]],
                                   sampler sceneSampler [[sampler(0)]],
                                   constant Uniforms &uniforms [[buffer(1)]]) {
    float4 color = sceneTexture.sample(sceneSampler, in.texCoord);

    // Blue tint
    color.rgb *= float3(0.8, 0.9, 1.2);

    // Radial blur towards center
    float2 uv = in.texCoord;
    float2 center = float2(0.5, 0.5);
    float2 dir = uv - center;
    float dist = length(dir);

    if (dist > 0.1) {
        float blurAmount = dist * 0.02;
        float4 blurred = color;
        for (int i = 1; i <= 4; i++) {
            float2 offset = dir * blurAmount * float(i) * 0.25;
            blurred += sceneTexture.sample(sceneSampler, uv - offset);
        }
        color = blurred / 5.0;
    }

    return color;
}

// Post-process: Eye of the Storm (Reveal)
fragment float4 fragment_eye_post(VertexOut in [[stage_in]],
                                  texture2d<float> sceneTexture [[texture(0)]],
                                  texture2d<float> depthTexture [[texture(1)]],
                                  sampler sceneSampler [[sampler(0)]],
                                  sampler depthSampler [[sampler(1)]],
                                  constant Uniforms &uniforms [[buffer(1)]]) {
    float4 color = sceneTexture.sample(sceneSampler, in.texCoord);
    float depth = depthTexture.sample(depthSampler, in.texCoord).r;

    // Highlight interactive objects (based on depth/normal edges)
    // Gold glow effect
    float glow = sin(uniforms.time * 5.0 + in.worldPos.x * 10.0) * 0.5 + 0.5;
    color.rgb += float3(1.0, 0.8, 0.2) * glow * 0.3;

    // Pulse effect
    float pulse = sin(uniforms.time * 3.0) * 0.5 + 0.5;
    color.rgb *= 1.0 + pulse * 0.2;

    return color;
}