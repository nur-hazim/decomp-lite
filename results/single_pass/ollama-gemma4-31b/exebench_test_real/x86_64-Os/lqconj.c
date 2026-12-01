#include <stdint.h>

typedef struct {
    double v[4];
} Vector4;

extern uint64_t g_mask;

void transform_vector(const Vector4 *src, Vector4 *dst) {
    dst->v[0] = src->v[0];

    uint64_t *src_bits = (uint64_t *)src->v;
    uint64_t *dst_bits = (uint64_t *)dst->v;

    dst_bits[1] = src_bits[1] ^ g_mask;
    dst_bits[2] = src_bits[2] ^ g_mask;
    dst_bits[3] = src_bits[3] ^ g_mask;
}
