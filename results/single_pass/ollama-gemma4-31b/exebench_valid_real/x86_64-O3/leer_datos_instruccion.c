#include <stdint.h>

void split_and_combine(int val, unsigned char byte_val, int *out_low, int *out_high, int *out_bit) {
    unsigned char v = (unsigned char)val;
    *out_bit = (v >> 2) & 1;
    *out_low = v >> 3;
    *out_high = ((v & 3) << 8) | byte_val;
}
