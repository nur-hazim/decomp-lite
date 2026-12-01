#include <stddef.h>

size_t copy_nonzeros(int *dest, int *src, size_t n) {
    size_t i = 0;
    while (i < n - 1 && src[i] != 0) {
        dest[i] = src[i];
        i++;
    }
    dest[i] = 0;

    size_t total = i;
    while (src[total] != 0) {
        total++;
    }
    return total;
}
