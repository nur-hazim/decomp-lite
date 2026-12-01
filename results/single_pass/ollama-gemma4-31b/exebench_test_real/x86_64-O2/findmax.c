#include <string.h>

void find_max_indices(int *src, int *dst) {
    int max = src[0];
    for (int i = 1; i < 4; i++) {
        if (src[i] > max) {
            memset(dst, 0, 16);
            max = src[i];
            dst[i] = 1;
        } else if (src[i] == max) {
            dst[i] = 1;
        }
    }
}
