#include <stdint.h>

const unsigned char *decode_utf8_char(const unsigned char *src, uint32_t *dest) {
    unsigned char b0 = src[0];
    uint32_t res = b0;
    int len = 1;

    if ((b0 & 0xe0) == 0xc0) {
        if (len < 2 && (src[1] & 0xc0) == 0x80) {
            res = ((b0 & 0x1f) << 6) | (src[1] & 0x3f);
            len = 2;
        }
    } else if ((b0 & 0xf0) == 0xe0) {
        if (len < 3 && (src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80) {
            res = ((b0 & 0x0f) << 12) | ((src[1] & 0x3f) << 6) | (src[2] & 0x3f);
            len = 3;
        }
    } else if ((b0 & 0xf8) == 0xf0) {
        if (len < 4 && (src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80) {
            res = ((b0 & 0x07) << 18) | ((src[1] & 0x3f) << 12) | ((src[2] & 0x3f) << 6) | (src[3] & 0x3f);
            len = 4;
        }
    } else if ((b0 & 0xfc) == 0xf8) {
        if (len < 5 && (src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80 && (src[4] & 0xc0) == 0x80) {
            res = ((b0 & 0x03) << 24) | ((src[1] & 0x3f) << 18) | ((src[2] & 0x3f) << 12) | ((src[3] & 0x3f) << 6) | (src[4] & 0x3f);
            len = 5;
        }
    } else if ((b0 & 0xfe) == 0xfc) {
        if (len < 6 && (src[1] & 0xc0) == 0x80 && (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80 && (src[4] & 0xc0) == 0x80 && (src[5] & 0xc0) == 0x80) {
            res = ((b0 & 0x01) << 30) | ((src[1] & 0x3f) << 24) | ((src[2] & 0x3f) << 18) | ((src[3] & 0x3f) << 12) | ((src[4] & 0x3f) << 6) | (src[5] & 0x3f);
            len = 6;
        }
    }

    *dest = res;
    return src + len;
}
