#include <stddef.h>

size_t copy_non_zero_elements(int *dst, const int *src, size_t n) {
    size_t i = 0;
    if (n > 1) {
        size_t limit = n - 1;
        while (i < limit) {
            if (src[i] == 0) {
                break;
            }
            dst[i] = src[i];
            i++;
        }
    }

    dst[i] = 0;
    while (src[i] != 0) {
        i++;
    }
    return i;
}
