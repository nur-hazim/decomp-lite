#include <stdint.h>

typedef struct {
    double x;
    double y;
} Point;

extern double g_xor_key;

void transform_point(Point *src, Point *dest) {
    union {
        double d;
        uint64_t u;
    } val, key;

    val.d = src->y;
    key.d = g_xor_key;
    val.u ^= key.u;
    
    dest->x = val.d;
    dest->y = src->x;
}
