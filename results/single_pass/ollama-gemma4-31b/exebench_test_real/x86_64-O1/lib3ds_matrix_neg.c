#include <stdint.h>

extern float xor_key;

void decrypt_data(float *data) {
    uint32_t key = *(uint32_t *)&xor_key;
    uint32_t *ptr = (uint32_t *)data;

    for (int i = 0; i < 16; i++) {
        ptr[i] ^= key;
    }
}
