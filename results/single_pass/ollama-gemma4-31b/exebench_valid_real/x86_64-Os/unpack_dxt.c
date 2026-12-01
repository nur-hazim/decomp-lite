#include <stdint.h>

void process_values(int mode, int v1, int v2, uint8_t *out) {
    uint8_t val1_low = (uint8_t)((v1 & 0x1F) << 3);
    uint8_t val1_mid = (uint8_t)((v1 >> 3) & 0xFC);
    uint8_t val1_high = (uint8_t)(((v1 >> 11) & 0x1F) << 3);

    uint8_t val2_low = (uint8_t)((v2 & 0x1F) << 3);
    uint8_t val2_mid = (uint8_t)((v2 >> 3) & 0xFC);
    uint8_t val2_high = (uint8_t)(((v2 >> 11) & 0x1F) << 3);

    if (mode == 0) {
        out[0] = val1_low;
        out[1] = val1_mid;
        out[2] = val1_high;
    } else if (mode == 1) {
        out[0] = val2_low;
        out[1] = val2_mid;
        out[2] = val2_high;
    } else if (mode == 2) {
        if ((uint16_t)v2 < (uint16_t)v1) {
            out[0] = (uint8_t)((val2_low + 2 * val1_low) / 3);
            out[1] = (uint8_t)((val2_mid + 2 * val1_mid) / 3);
            out[2] = (uint8_t)((val2_high + 2 * val1_high) / 3);
        } else {
            out[0] = (uint8_t)((val1_low + val2_low) / 2);
            out[1] = (uint8_t)((val1_mid + val2_mid) / 2);
            out[2] = (uint8_t)((val1_high + val2_high) / 2);
        }
    } else if (mode == 3) {
        if ((uint16_t)v2 < (uint16_t)v1) {
            out[0] = (uint8_t)((val1_low + 2 * val2_low) / 3);
            out[1] = (uint8_t)((val1_mid + 2 * val2_mid) / 3);
            out[2] = (uint8_t)((val1_high + 2 * val2_high) / 3);
        } else {
            out[0] = 0;
            out[1] = 0;
            out[2] = 0;
        }
    }
}
