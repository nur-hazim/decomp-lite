#include <stddef.h>

const unsigned char *decode_utf8(const unsigned char *s, unsigned int *out) {
    unsigned char b0 = s[0];

    if ((b0 & 0xE0) == 0xC0) {
        if ((s[1] & 0xC0) == 0x80) {
            *out = ((b0 & 0x1F) << 6) | (s[1] & 0x3F);
            return s + 2;
        }
    } else if ((b0 & 0xF0) == 0xE0) {
        if ((s[1] & 0xC0) == 0x80 && (s[2] & 0xC0) == 0x80) {
            *out = ((b0 & 0x0F) << 12) | ((s[1] & 0x3F) << 6) | (s[2] & 0x3F);
            return s + 3;
        }
    } else if ((b0 & 0xF8) == 0xF0) {
        if ((s[1] & 0xC0) == 0x80 && (s[2] & 0xC0) == 0x80 && (s[3] & 0xC0) == 0x80) {
            *out = ((b0 & 0x07) << 18) | ((s[1] & 0x3F) << 12) | ((s[2] & 0x3F) << 6) | (s[3] & 0x3F);
            return s + 4;
        }
    } else if ((b0 & 0xFC) == 0xF8) {
        if ((s[1] & 0xC0) == 0x80 && (s[2] & 0xC0) == 0x80 && (s[3] & 0xC0) == 0x80 && (s[4] & 0xC0) == 0x80) {
            *out = ((b0 & 0x03) << 24) | ((s[1] & 0x3F) << 18) | ((s[2] & 0x3F) << 12) | ((s[3] & 0x3F) << 6) | (s[4] & 0x3F);
            return s + 5;
        }
    } else if ((b0 & 0xFE) == 0xFC) {
        if ((s[1] & 0xC0) == 0x80 && (s[2] & 0xC0) == 0x80 && (s[3] & 0xC0) == 0x80 && (s[4] & 0xC0) == 0x80 && (s[5] & 0xC0) == 0x80) {
            *out = ((b0 & 0x01) << 30) | ((s[1] & 0x3F) << 24) | ((s[2] & 0x3F) << 18) | ((s[3] & 0x3F) << 12) | ((s[4] & 0x3F) << 6) | (s[5] & 0x3F);
            return s + 6;
        }
    }

    *out = b0;
    return s + 1;
}
