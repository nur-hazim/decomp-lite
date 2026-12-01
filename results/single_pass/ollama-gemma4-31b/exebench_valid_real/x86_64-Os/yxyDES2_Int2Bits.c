#include <stddef.h>

void extract_bits(int value, unsigned char *out) {
    for (int i = 0; i < 4; i++) {
        out[i] = ((unsigned int)value << i >> 3) & 1;
    }
}
