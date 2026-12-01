#include <stdint.h>

void blend_encoded_values(int mode, uint16_t v1, uint16_t v2, char *out) {
    int a1 = (v1 & 0x1F) << 3;
    int b1 = ((v1 >> 5) & 0x3F) << 2;
    int c1 = (v1 >> 11) << 3;

    int a2 = (v2 & 0x1F) << 3;
    int b2 = ((v2 >> 5) & 0x3F) << 2;
    int c2 = (v2 >> 11) << 3;

    if (mode == 0) {
        out[0] = (char)a1;
        out[1] = (char)b1;
        out[2] = (char)c1;
    } else if (mode == 1) {
        out[0] = (char)a2;
        out[1] = (char)b2;
        out[2] = (char)c2;
    } else if (mode == 2) {
        if (v1 < v2) {
            out[0] = (char)((2 * a1 + a2) / 3);
            out[1] = (char)((2 * b1 + b2) / 3);
            out[2] = (char)((2 * c1 + c2) / 3);
        } else {
            out[0] = (char)((a1 + a2) / 2);
            out[1] = (char)((b1 + b2) / 2);
            out[2] = (char)((c1 + c2) / 2);
        }
    } else if (mode == 3) {
        if (v1 < v2) {
            out[0] = (char)((a1 + 2 * a2) / 3);
            out[1] = (char)((b1 + 2 * b2) / 3);
            out[2] = (char)((c1 + 2 * c2) / 3);
        } else {
            out[2] = 0;
            out[1] = out[2];
            out[0] = out[1];
        }
    }
}
