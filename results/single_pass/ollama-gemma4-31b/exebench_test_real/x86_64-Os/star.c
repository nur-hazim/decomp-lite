#include <stdint.h>

typedef struct {
    double x;
    double y;
} Vector2;

extern uint64_t xor_key;

void copy_and_mask(Vector2 *dst, const Vector2 *src) {
    dst->x = src->x;
    
    uint64_t src_y_bits;
    uint64_t dst_y_bits;
    
    // Use pointer casting to perform bitwise XOR on the double representation
    src_y_bits = *(uint64_t *)&src->y;
    dst_y_bits = src_y_bits ^ xor_key;
    
    *(uint64_t *)&dst->y = dst_y_bits;
}
