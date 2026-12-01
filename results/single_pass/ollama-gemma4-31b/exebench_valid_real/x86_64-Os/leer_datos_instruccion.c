#include <stdint.h>

void unpack_status(int val, uint8_t flag, int *p_low, int *p_high, int *p_bit) {
    uint8_t v = (uint8_t)val;
    *p_bit = (v >> 2) & 1;
    *p_low = v >> 3;
    *p_high = ((val & 3) << 8) + flag;
}
