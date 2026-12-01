#include <stdint.h>

void sub_1100(unsigned char *out, uint32_t x, uint32_t y, int mode) {
    uint32_t X1 = (x & 0x1F) << 3;
    uint32_t X2 = (x >> 3) & 0xFC;
    uint32_t X3 = ((x >> 11) & 0x1F) << 3;

    uint32_t Y1 = y & 0x1F;
    uint32_t Y2 = (y >> 3) & 0xFC;
    uint32_t Y3 = ((y >> 11) & 0x1F) << 3;

    if (mode == 0) {
        out[0] = (unsigned char)X1;
        out[1] = (unsigned char)X2;
        out[2] = (unsigned char)X3;
    } else if (mode == 1) {
        out[0] = (unsigned char)(x >> 11);
        out[1] = (unsigned char)y;
        out[2] = (unsigned char)(y >> 3);
    } else if (mode == 2) {
        if (x < y) {
            out[0] = (unsigned char)(((Y1 + X1 * 2) & 0x3F8) * 0xAAAAAAAB >> 33);
            out[1] = (unsigned char)(((Y2 + X2 * 2) & 0x3FC) * 0xAAAAAAAB >> 33);
            out[2] = (unsigned char)(((Y3 + X3 * 2) & 0x3F8) * 0xAAAAAAAB >> 33);
        } else {
            out[0] = (unsigned char)((X1 + Y1) >> 1);
            out[1] = (unsigned char)((X2 + Y2) >> 1);
            out[2] = (unsigned char)((X3 + Y3) >> 1);
        }
    } else if (mode == 3) {
        if (x < y) {
            out[0] = (unsigned char)(((X1 + Y1 * 2) & 0x3F8) * 0xAAAAAAAB >> 33);
            out[1] = (unsigned char)(((X2 + Y2 * 2) & 0x3FC) * 0xAAAAAAAB >> 33);
            out[2] = (unsigned char)(((X3 + Y3 * 2) & 0x3F8) * 0xAAAAAAAB >> 33);
        } else {
            out[0] = 0;
            out[1] = 0;
            out[2] = 0;
        }
    }
}
