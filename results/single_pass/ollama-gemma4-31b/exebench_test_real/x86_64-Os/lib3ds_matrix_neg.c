#include <stdint.h>

extern float XOR_MASK;

void xor_float_array(float *data) {
    uint32_t mask = *(uint32_t *)&XOR_MASK;
    for (int i = 0; i < 16; i++) {
        uint32_t *val_ptr = (uint32_t *)&data[i];
        *val_ptr ^= mask;
    }
}
