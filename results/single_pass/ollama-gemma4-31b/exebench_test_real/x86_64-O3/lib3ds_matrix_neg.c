#include <stdint.h>

extern float key;

void xor_buffer(uint8_t *data) {
    uint32_t k = *(uint32_t *)&key;
    uint32_t *ptr = (uint32_t *)data;

    for (int i = 0; i < 16; i++) {
        ptr[i] ^= k;
    }
}
