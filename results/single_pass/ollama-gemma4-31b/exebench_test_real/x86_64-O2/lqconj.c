#include <stdint.h>

typedef struct {
    double x;
    double y;
    double z;
    double w;
} Vec4;

extern uint64_t g_mask;

void transform_vector(const Vec4 *src, Vec4 *dst) {
    dst->x = src->x;

    uint64_t *src_bits = (uint64_t *)src;
    uint64_t *dst_bits = (uint64_t *)dst;

    dst_bits[1] = src_bits[1] ^ g_mask;
    dst_bits[2] = src_bits[2] ^ g_mask;
    dst_bits[3] = src_bits[3] ^ g_mask;
}
