#include <stdint.h>

typedef struct {
    float x;
    float y;
} Vec2;

extern uint32_t mask;

void transform_vec(const Vec2 *src, Vec2 *dst) {
    uint32_t *src_bits = (uint32_t *)src;
    uint32_t *dst_bits = (uint32_t *)dst;

    dst_bits[0] = src_bits[1] ^ mask;
    dst_bits[1] = src_bits[0];
}
