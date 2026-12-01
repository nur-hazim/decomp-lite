#include <stdint.h>

void sub_10f9(uint8_t *out, uint32_t a, uint32_t b, uint8_t mode) {
    uint32_t low_a = (a & 0x1F) << 3;
    uint32_t mid_a = ((uint16_t)a >> 3) & 0xFC;
    uint32_t high_a = ((uint16_t)a >> 11) << 3;

    uint32_t low_b = (b & 0x1F) << 3;
    uint32_t mid_b = ((uint16_t)b >> 3) & 0xFC;
    uint32_t high_b = ((uint16_t)b >> 11) << 3;

    if (mode == 0) {
        out[0] = (uint8_t)(low_a & 0xFF);
        out[1] = (uint8_t)(mid_a & 0xFF);
        out[2] = (uint8_t)(high_a & 0xFF);
    } else if (mode == 1) {
        out[0] = (uint8_t)(low_b & 0xFF);
        out[1] = (uint8_t)(mid_b & 0xFF);
        out[2] = (uint8_t)(high_b & 0xFF);
    } else if (mode == 2) {
        if (a < b) {
            out[0] = (uint8_t)(((low_a + 2 * low_b) & 0x3F8) / 3);
            out[1] = (uint8_t)(((mid_a + 2 * mid_b) & 0x3FC) / 3);
            out[2] = (uint8_t)(((high_a + 2 * high_b) & 0x3F8) / 3);
        } else {
            out[0] = (uint8_t)((low_a + low_b) / 2);
            out[1] = (uint8_t)((mid_a + mid_b) / 2);
            out[2] = (uint8_t)((high_a + high_b) / 2);
        }
    } else if (mode == 3) {
        if (a < b) {
            out[0] = (uint8_t)(((low_b + 2 * low_a) & 0x3F8) / 3);
            out[1] = (uint8_t)(((mid_b + 2 * mid_a) & 0x3FC) / 3);
            out[2] = (uint8_t)(((high_b + 2 * high_a) & 0x3F8) / 3);
        } else {
            out[0] = 0;
            out[1] = 0;
            out[2] = 0;
        }
    }
}
