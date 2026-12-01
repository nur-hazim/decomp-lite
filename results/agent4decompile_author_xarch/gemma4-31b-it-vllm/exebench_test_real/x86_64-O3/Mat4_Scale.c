#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

static inline uint64_t CONCAT44(uint32_t high, uint32_t low) {
    return ((uint64_t)high << 32) | low;
}

static inline uint32_t float_to_uint32(float f) {
    union {
        float f;
        uint32_t u;
    } conv;
    conv.f = f;
    return conv.u;
}

static inline float uint32_to_float(uint32_t u) {
    union {
        uint32_t u;
        float f;
    } conv;
    conv.u = u;
    return conv.f;
}

void Mat4_Scale(float param_1, float param_2, float param_3, undefined8 *param_4) {
    *(float *)( (uintptr_t)param_4 + 8) = param_1 * *(float *)( (uintptr_t)param_4 + 8);
    
    uint32_t low0 = (uint32_t)(*param_4 & 0xFFFFFFFF);
    uint32_t high0 = (uint32_t)((*param_4 >> 32) & 0xFFFFFFFF);
    *param_4 = CONCAT44(float_to_uint32(uint32_to_float(high0) * param_1), float_to_uint32(uint32_to_float(low0) * param_1));
    
    uint32_t low2 = (uint32_t)(param_4[2] & 0xFFFFFFFF);
    uint32_t high2 = (uint32_t)((param_4[2] >> 32) & 0xFFFFFFFF);
    param_4[2] = CONCAT44(float_to_uint32(uint32_to_float(high2) * param_2), float_to_uint32(uint32_to_float(low2) * param_2));
    
    *(float *)( (uintptr_t)param_4 + 24) = param_2 * *(float *)( (uintptr_t)param_4 + 24);
    *(float *)( (uintptr_t)param_4 + 40) = param_3 * *(float *)( (uintptr_t)param_4 + 40);
    
    uint32_t low4 = (uint32_t)(param_4[4] & 0xFFFFFFFF);
    uint32_t high4 = (uint32_t)((param_4[4] >> 32) & 0xFFFFFFFF);
    param_4[4] = CONCAT44(float_to_uint32(uint32_to_float(high4) * param_3), float_to_uint32(uint32_to_float(low4) * param_3));
    
    return;
}
