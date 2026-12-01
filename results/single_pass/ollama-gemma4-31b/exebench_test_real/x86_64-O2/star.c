#include <stdint.h>

typedef struct {
    double x;
    double y;
} Vector2;

extern double mask_value;

void transform_vector(const Vector2 *src, Vector2 *dst) {
    dst->x = src->x;
    *(uint64_t *)&dst->y = *(uint64_t *)&src->y ^ *(uint64_t *)&mask_value;
}
