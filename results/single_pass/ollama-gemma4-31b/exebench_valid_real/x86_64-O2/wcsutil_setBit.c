#include <stddef.h>

void apply_mask_conditional(int n, const int *src, int mask, int *dest) {
    if (n <= 0) {
        return;
    }

    const int *end = src + n;
    while (src < end) {
        if (*src != 0) {
            *dest |= mask;
        }
        src++;
        dest++;
    }
}
