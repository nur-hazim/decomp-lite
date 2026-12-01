#include <stddef.h>

void fill_buffer(short *src, void *dest) {
    short val = (*src + 3) >> 3;
    unsigned char *ptr = (unsigned char *)dest;
    for (int i = 0; i < 512; i += 32) {
        *(short *)(ptr + i) = val;
    }
}
