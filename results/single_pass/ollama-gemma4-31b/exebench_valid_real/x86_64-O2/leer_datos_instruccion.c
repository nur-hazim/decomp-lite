#include <stdint.h>

void unpack_value(int val, int s, int *out1, int *out2, int *out3) {
    uint8_t v = (uint8_t)val;
    uint8_t src = (uint8_t)s;

    *out3 = (v >> 2) & 1;
    *out1 = v >> 3;
    *out2 = ((v & 3) << 8) | src;
}
