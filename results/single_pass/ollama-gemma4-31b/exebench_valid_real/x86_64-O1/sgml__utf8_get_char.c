#include <stddef.h>

unsigned char *decode_utf8(unsigned char *s, unsigned int *out) {
    unsigned char b0 = *s;
    unsigned int result;
    int advance = 1;

    if ((b0 & 0xE0) == 0xC0) {
        if (s[1] && (s[1] & 0xC0) == 0x80) {
            result = ((b0 & 0x1F) << 6) | (s[1] & 0x3F);
            advance = 2;
        } else {
            result = b0;
        }
    } else if ((b0 & 0xF0) == 0xE0) {
        if (s[1] && (s[1] & 0xC0) == 0x80 && s[2] && (s[2] & 0xC0) == 0x80) {
            result = ((b0 & 0x0F) << 12) | ((s[1] & 0x3F) << 6) | (s[2] & 0x3F);
            advance = 3;
        } else {
            result = b0;
        }
    } else if ((b0 & 0xF8) == 0xF0) {
        if (s[1] && (s[1] & 0xC0) == 0x80 && s[2] && (s[2] & 0xC0) == 0x80 && s[3] && (s[3] & 0xC0) == 0x80) {
            result = ((b0 & 0x07) << 18) | ((s[1] & 0x3F) << 12) | ((s[2] & 0x3F) << 6) | (s[3] & 0x3F);
            advance = 4;
        } else {
            result = b0;
        }
    } else if ((b0 & 0xFC) == 0xF8) {
        if (s[1] && (s[1] & 0xC0) == 0x80 && s[2] && (s[2] & 0xC0) == 0x80 && s[3] && (s[3] & 0xC0) == 0x80 && s[4] && (s[4] & 0xC0) == 0x80) {
            result = ((b0 & 0x03) << 24) | ((s[1] & 0x3F) << 18) | ((s[2] & 0x3F) << 12) | ((s[3] & 0x3F) << 6) | (s[4] & 0x3F);
            advance = 5;
        } else {
            result = b0;
        }
    } else if ((b0 & 0xFE) == 0xFC) {
        if (s[1] && (s[1] & 0xC0) == 0x80 && s[2] && (s[2] & 0xC0) == 0x80 && s[3] && (s[3] & 0xC0) == 0x80 && s[4] && (s[4] & 0xC0) == 0x80 && s[5] && (s[5] & 0xC0) == 0x80) {
            result = ((b0 & 0x01) << 30) | ((s[1] & 0x3F) << 24) | ((s[2] & 0x3F) << 18) | ((s[3] & 0x3F) << 12) | ((s[4] & 0x3F) << 6) | (s[5] & 0x3F);
            advance = 6;
        } else {
            result = b0;
        }
    } else {
        result = b0;
    }

    *out = result;
    return s + advance;
}
