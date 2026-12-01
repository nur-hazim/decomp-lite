#include <stdint.h>

typedef struct {
    double x;
    double y;
} Vector2D;

extern uint64_t g_mask;

void transform_vector(const Vector2D *src, Vector2D *dst) {
    uint64_t *src_raw = (uint64_t *)src;
    uint64_t *dst_raw = (uint64_t *)dst;

    dst_raw[0] = src_raw[1] ^ g_mask;
    dst_raw[1] = src_raw[0];
}
