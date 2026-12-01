#include <stdint.h>

extern uint32_t global_mask;

void apply_xor_mask(uint32_t *data) {
    uint32_t mask = global_mask;
    for (int i = 0; i < 16; i++) {
        data[i] ^= mask;
    }
}
