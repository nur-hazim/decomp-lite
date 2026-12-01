#include <stdint.h>

typedef struct {
    float x;
    float y;
} Vec2;

extern float g_xor_mask;

void transform_vector(const Vec2 *src, Vec2 *dst) {
    uint32_t mask = *(uint32_t *)&g_xor_mask;
    uint32_t val = *(uint32_t *)&src->y;
    
    dst->x = *(float *)&(val ^ mask);
    dst->y = src->x;
}
