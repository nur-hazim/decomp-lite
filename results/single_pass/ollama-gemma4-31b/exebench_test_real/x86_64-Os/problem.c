#include <stdint.h>

typedef struct {
    double x;
    double y;
} Vec2;

extern uint64_t g_mask;

void transform_vec(void *ctx, Vec2 *src, Vec2 *dst) {
    dst->x = src->y;
    uint64_t val = *(uint64_t *)&src->x;
    val ^= g_mask;
    *(uint64_t *)&dst->y = val;
}
