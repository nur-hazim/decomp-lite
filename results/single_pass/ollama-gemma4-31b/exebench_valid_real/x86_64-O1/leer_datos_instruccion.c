#include <stdint.h>

void unpack_data(int val, int extra, int *out1, int *out2, int *out0) {
    *out0 = ((unsigned char)val >> 2) & 1;
    *out1 = (unsigned char)val >> 3;
    *out2 = ((val & 3) << 8) | (unsigned char)extra;
}
