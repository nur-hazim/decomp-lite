#include <stddef.h>

unsigned int decode_utf8(const unsigned char *str, int *index) {
    int idx = *index;
    unsigned char c = str[idx];
    unsigned int result;
    int len;

    if (c < 0x80) {
        result = c;
        len = 1;
    } else if ((c & 0xe0) == 0xc0) {
        result = ((c & 0x1f) << 6) | (str[idx + 1] & 0x3f);
        len = 2;
    } else if ((c & 0xf0) == 0xe0) {
        result = ((c & 0x0f) << 12) | ((str[idx + 1] & 0x3f) << 6) | (str[idx + 2] & 0x3f);
        len = 3;
    } else if ((c & 0xf8) == 0xf0) {
        result = ((c & 0x07) << 18) | ((str[idx + 1] & 0x3f) << 12) | ((str[idx + 2] & 0x3f) << 6) | (str[idx + 3] & 0x3f);
        len = 4;
    } else if ((c & 0xfc) == 0xf8) {
        result = ((c & 0x03) << 24) | ((str[idx + 1] & 0x3f) << 18) | ((str[idx + 2] & 0x3f) << 12) | ((str[idx + 3] & 0x3f) << 6) | (str[idx + 4] & 0x3f);
        len = 5;
    } else if ((c & 0xfe) == 0xfc) {
        result = ((c & 0x01) << 30) | ((str[idx + 1] & 0x3f) << 24) | ((str[idx + 2] & 0x3f) << 18) | ((str[idx + 3] & 0x3f) << 12) | ((str[idx + 4] & 0x3f) << 6) | (str[idx + 5] & 0x3f);
        len = 6;
    } else {
        result = 0x3f;
        len = 1;
    }

    *index = idx + len;
    return result;
}
