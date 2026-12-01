#include <stdint.h>

typedef struct {
    float x;
    float y;
} Vec2;

extern uint32_t g_xor_mask;

void transform_vector(const Vec2 *src, Vec2 *dst) {
    uint32_t *src_bits = (uint32_t *)src;
    uint32_t *dst_bits = (uint32_t *)dst;

    dst_bits[0] = src_bits[1] ^ g_xor_mask;
    dst_bits[1] = src_bits[0];
}
