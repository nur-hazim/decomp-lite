#include <stdint.h>

extern float xor_mask;

void xor_matrix(float matrix[4][4]) {
    for (int i = 0; i <= 3; i++) {
        for (int j = 0; j <= 3; j++) {
            uint32_t *val_ptr = (uint32_t *)&matrix[i][j];
            uint32_t *mask_ptr = (uint32_t *)&xor_mask;
            *val_ptr ^= *mask_ptr;
        }
    }
}
