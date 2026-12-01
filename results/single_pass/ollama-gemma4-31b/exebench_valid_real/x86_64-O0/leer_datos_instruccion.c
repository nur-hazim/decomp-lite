#include <stdint.h>

void unpack_fields(uint8_t control, uint8_t value, int *out1, int *out2, int *out3) {
    *out3 = 0;
    if (control & 0x4) {
        *out3 = 1;
    }

    *out1 = (control >> 3);
    *out2 = ((control & 0x3) << 8) | value;
}
