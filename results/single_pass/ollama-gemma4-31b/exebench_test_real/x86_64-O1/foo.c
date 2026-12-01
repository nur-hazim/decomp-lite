#include <stdint.h>

void increment_shorts(int32_t *dest, int16_t *src) {
    dest[0] = (int32_t)src[0] + 1;
    dest[1] = (int32_t)src[1] + 1;
    dest[2] = (int32_t)src[2] + 1;
    dest[3] = (int32_t)src[3] + 1;
}
