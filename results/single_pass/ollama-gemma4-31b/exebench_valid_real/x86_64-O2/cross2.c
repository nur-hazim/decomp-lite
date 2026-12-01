#include <stdint.h>

typedef struct {
    float x;
    float y;
} Vec2;

extern uint32_t g_mask;

void transform_vec(const Vec2 *src, Vec2 *dst) {
    uint32_t val = *(uint32_t *)&src->y;
    val ^= g_mask;
    *(uint32_t *)&dst->x = val;
    dst->y = src->x;
}
