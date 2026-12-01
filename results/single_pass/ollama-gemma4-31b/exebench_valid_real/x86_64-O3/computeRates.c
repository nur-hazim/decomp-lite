#include <stdint.h>

typedef struct {
    double x;
    double y;
} Vec2;

extern double g_xor_mask;

void transform_vec(const Vec2 *src, Vec2 *dst) {
    uint64_t *src_u = (uint64_t *)src;
    uint64_t *dst_u = (uint64_t *)dst;
    uint64_t *mask_u = (uint64_t *)&g_xor_mask;

    dst_u[0] = src_u[1] ^ *mask_u;
    dst_u[1] = src_u[0];
}
