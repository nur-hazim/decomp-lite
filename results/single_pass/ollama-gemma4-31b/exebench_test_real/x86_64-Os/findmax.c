#include <stdint.h>

void update_max_mask(int32_t *src, int32_t *dst) {
    int32_t max_val = src[0];
    for (int i = 1; i < 4; i++) {
        if (src[i] > max_val) {
            dst[0] = 0;
            dst[1] = 0;
            dst[2] = 0;
            dst[3] = 0;
            max_val = src[i];
            dst[i] = 1;
        } else if (src[i] == max_val) {
            dst[i] = 1;
        }
    }
}
