#include <stdint.h>

void copy_ints(int32_t *dst, const int32_t *src) {
    dst[0] = src[0];
    dst[1] = src[1];
}
