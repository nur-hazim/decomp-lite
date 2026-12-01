#include <string.h>

void mark_min_indices(int *src, int *dest) {
    int min = src[0];
    for (int i = 1; i < 4; i++) {
        if (src[i] < min) {
            memset(dest, 0, 16);
            min = src[i];
            dest[i] = 1;
        } else if (src[i] == min) {
            dest[i] = 1;
        }
    }
}
