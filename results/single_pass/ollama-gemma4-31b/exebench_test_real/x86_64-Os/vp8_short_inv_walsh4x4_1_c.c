#include <stddef.h>

void sub_10f9(short *src, void *dest) {
    short val = (*src + 3) / 8;
    unsigned char *ptr = (unsigned char *)dest;

    for (int i = 0; i < 512; i += 32) {
        *(short *)(ptr + i) = val;
    }
}
