#include <stddef.h>

const unsigned char *decode_utf8(const unsigned char *src, unsigned int *dest) {
    if ((src[0] & 0xE0) == 0xC0) {
        if ((src[1] & 0xC0) == 0x80) {
            *dest = ((src[0] & 0x1F) << 6) | (src[1] & 0x3F);
            return src + 2;
        }
    } else if ((src[0] & 0xF0) == 0xE0) {
        if ((src[1] & 0xC0) == 0x80 && (src[2] & 0xC0) == 0x80) {
            *dest = ((src[0] & 0x0F) << 12) | ((src[1] & 0x3F) << 6) | (src[2] & 0x3F);
            return src + 3;
        }
    } else if ((src[0] & 0xF8) == 0xF0) {
        if ((src[1] & 0xC0) == 0x80 && (src[2] & 0xC0) == 0x80 && (src[3] & 0xC0) == 0x80) {
            *dest = ((src[0] & 0x07) << 18) | ((src[1] & 0x3F) << 12) | ((src[2] & 0x3F) << 6) | (src[3] & 0x3F);
            return src + 4;
        }
    } else if ((src[0] & 0xFE) == 0xFC) {
        if ((src[1] & 0xC0) == 0x80 && (src[2] & 0xC0) == 0x80 && (src[3] & 0xC0) == 0x80 && (src[4] & 0xC0) == 0x80) {
            *dest = ((src[0] & 0x01) << 30) | ((src[1] & 0x3F) << 24) | ((src[2] & 0x3F) << 18) | 
                    ((src[3] & 0x3F) << 12) | ((src[4] & 0x3F) << 6) | (src[5] & 0x3F);
            return src + 6;
        }
    }

    *dest = src[0];
    return src + 1;
}
