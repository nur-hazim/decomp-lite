#include <stdint.h>

struct Point {
    int32_t x;
    int32_t y;
};

void add_points(const struct Point *a, const struct Point *b, struct Point *res) {
    int32_t sum_x = a->x + b->x;
    int32_t carry = (uint32_t)sum_x >> 31;
    res->x = sum_x & 0x7FFFFFFF;

    int32_t sum_y = a->y + b->y;
    res->y = (sum_y + carry) & 0x7FFFFFFF;
}
