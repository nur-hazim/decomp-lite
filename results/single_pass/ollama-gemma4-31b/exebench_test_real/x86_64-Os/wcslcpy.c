#include <stddef.h>

size_t copy_until_null_or_limit(int *dst, const int *src, size_t limit) {
    size_t i = 0;
    while (i + 1 < limit && src[i] != 0) {
        dst[i] = src[i];
        i++;
    }
    dst[i] = 0;
    while (src[i] != 0) {
        i++;
    }
    return i;
}
