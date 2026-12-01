#include <stdint.h>

void sub_10f9(int16_t *src, uint16_t *dest) {
    int32_t val = (int32_t)*src;
    uint16_t calculated_val = (uint16_t)((val + 3) >> 3);

    uint8_t *ptr = (uint8_t *)dest;
    for (int i = 0; i < 512; i += 32) {
        *(uint16_t *)(ptr + i) = calculated_val;
    }
}
