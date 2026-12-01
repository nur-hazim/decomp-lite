#include <stdint.h>

void find_min_indices(int *src, int *dst) {
    int min = src[0];
    for (int i = 1; i < 4; i++) {
        if (src[i] < min) {
            ((uint64_t *)dst)[0] = 0;
            ((uint64_t *)dst)[1] = 0;
            min = src[i];
            dst[i] = 1;
        } else if (src[i] == min) {
            dst[i] = 1;
        }
    }
}
