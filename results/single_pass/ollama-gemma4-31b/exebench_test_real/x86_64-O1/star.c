#include <stdint.h>

typedef struct {
    double x;
    double y;
} Point;

extern double mask_value;

Point* transform_point(const Point* src, Point* dst) {
    dst->x = src->x;
    
    uint64_t *src_y_bits = (uint64_t *)&src->y;
    uint64_t *dst_y_bits = (uint64_t *)&dst->y;
    uint64_t *mask_bits = (uint64_t *)&mask_value;
    
    *dst_y_bits = *src_y_bits ^ *mask_bits;
    
    return dst;
}
