#include <stddef.h>

void apply_mask_to_nonzero(int count, int *src, int mask, int *dst) {
    int *ptr_src = src;
    int *ptr_dst = dst;

    while (ptr_src < src + count) {
        if (*ptr_src != 0) {
            *ptr_dst |= mask;
        }
        ptr_src++;
        ptr_dst++;
    }
}
