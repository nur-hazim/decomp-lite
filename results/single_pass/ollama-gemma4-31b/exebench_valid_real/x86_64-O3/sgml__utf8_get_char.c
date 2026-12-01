#include <stddef.h>

const unsigned char *utf8_decode_char(const unsigned char *s, unsigned int *out) {
    unsigned int cp = s[0];
    int len = 1;

    if ((cp & 0xe0) == 0xc0) {
        if ((s[1] & 0xc0) == 0x80) {
            cp = ((cp & 0x1f) << 6) | (s[1] & 0x3f);
            len = 2;
        }
    } else if ((cp & 0xf0) == 0xe0) {
        if ((s[1] & 0xc0) == 0x80 && (s[2] & 0xc0) == 0x80) {
            cp = ((cp & 0x0f) << 12) | ((s[1] & 0x3f) << 6) | (s[2] & 0x3f);
            len = 3;
        }
    } else if ((cp & 0xf8) == 0xf0) {
        if ((s[1] & 0xc0) == 0x80 && (s[2] & 0xc0) == 0x80 && (s[3] & 0xc0) == 0x80) {
            cp = ((cp & 0x07) << 18) | ((s[1] & 0x3f) << 12) | ((s[2] & 0x3f) << 6) | (s[3] & 0x3f);
            len = 4;
        }
    } else if ((cp & 0xfc) == 0xf8) {
        if ((s[1] & 0xc0) == 0x80 && (s[2] & 0xc0) == 0x80 && (s[3] & 0xc0) == 0x80 && (s[4] & 0xc0) == 0x80) {
            cp = ((cp & 0x03) << 24) | ((s[1] & 0x3f) << 18) | ((s[2] & 0x3f) << 12) | ((s[3] & 0x3f) << 6) | (s[4] & 0x3f);
            len = 5;
        }
    } else if ((cp & 0xfe) == 0xfc) {
        if ((s[1] & 0xc0) == 0x80 && (s[2] & 0xc0) == 0x80 && (s[3] & 0xc0) == 0x80 && (s[4] & 0xc0) == 0x80 && (s[5] & 0xc0) == 0x80) {
            cp = ((cp & 0x01) << 30) | ((s[1] & 0x3f) << 24) | ((s[2] & 0x3f) << 18) | ((s[3] & 0x3f) << 12) | ((s[4] & 0x3f) << 6) | (s[5] & 0x3f);
            len = 6;
        }
    }

    *out = cp;
    return s + len;
}
