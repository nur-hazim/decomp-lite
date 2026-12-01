#include <stdint.h>

void process_components(int mode, int val1, int val2, uint8_t *out) {
    uint8_t c1_0 = (val1 & 0x1F) << 3;
    uint8_t c1_1 = (val1 >> 3) & 0xFC;
    uint8_t c1_2 = (val1 >> 11) << 3;

    uint8_t c2_0 = (val2 & 0x1F) << 3;
    uint8_t c2_1 = (val2 >> 3) & 0xFC;
    uint8_t c2_2 = (val2 >> 11) << 3;

    if (mode == 0) {
        out[0] = c1_0;
        out[1] = c1_1;
        out[2] = c1_2;
    } else if (mode == 1) {
        out[0] = c2_0;
        out[1] = c2_1;
        out[2] = c2_2;
    } else if (mode == 2 || mode == 3) {
        if (val1 < val2) {
            out[0] = (uint8_t)((c2_0 + 2 * c1_0) / 3);
            out[1] = (uint8_t)((c2_1 + 2 * c1_1) / 3);
            out[2] = (uint8_t)((c2_2 + 2 * c1_2) / 3);
        } else {
            if (mode == 2) {
                out[0] = (uint8_t)((c2_0 + c1_0) / 2);
                out[1] = (uint8_t)((c2_1 + c1_1) / 2);
                out[2] = (uint8_t)((c2_2 + c1_2) / 2);
            } else {
                out[0] = 0;
                out[1] = 0;
                out[2] = 0;
            }
        }
    }
}
