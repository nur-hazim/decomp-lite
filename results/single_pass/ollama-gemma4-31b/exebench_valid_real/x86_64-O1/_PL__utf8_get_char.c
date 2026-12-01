#include <stddef.h>

void decode_utf8_char(const unsigned char *src, unsigned int *dest) {
    unsigned char b1 = src[0];
    if ((b1 & 0xe0) == 0xc0) {
        if ((src[1] & 0xc0) == 0x80) {
            *dest = ((b1 & 0x1f) << 6) | (src[1] & 0x3f);
            return;
        }
    } else if ((b1 & 0xf0) == 0xe0) {
        if ((src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80) {
            *dest = ((b1 & 0x0f) << 12) | ((src[1] & 0x3f) << 6) | (src[2] & 0x3f);
            return;
        }
    } else if ((b1 & 0xf8) == 0xf0) {
        if ((src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80) {
            *dest = ((b1 & 0x07) << 18) | ((src[1] & 0x3f) << 12) | (src[2] & 0x3f) | ((src[3] & 0x3f) << 6);
            return;
        }
    } else if ((b1 & 0xfc) == 0xf8) {
        if ((src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80 && (src[4] & 0xc0) == 0x80) {
            *dest = ((b1 & 0x03) << 24) | ((src[1] & 0x3f) << 18) | (src[2] & 0x3f) | ((src[3] & 0x3f) << 12) | ((src[4] & 0x3f) << 6);
            return;
        }
    } else if ((b1 & 0xfe) == 0xfc) {
        if ((src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80 && (src[4] & 0xc0) == 0x80 && (src[5] & 0xc0) == 0x80) {
            *dest = ((b1 & 0x01) << 30) | ((src[1] & 0x3f) << 24) | (src[2] & 0x3f) | ((src[3] & 0x3f) << 18) | ((src[4] & 0x3f) << 12) | ((src[5] & 0x3f) << 6);
            return;
        }
    }

    *dest = b1;
}
