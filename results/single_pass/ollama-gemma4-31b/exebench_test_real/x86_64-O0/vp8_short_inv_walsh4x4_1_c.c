#include <stdint.h>

void sub_10f9(uint16_t *src, uint8_t *dest) {
    uint16_t val = (uint16_t)((*src + 3) / 8);
    for (int i = 0; i <= 15; i++) {
        *(uint16_t *)(dest + i * 32) = val;
    }
}
