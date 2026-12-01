#include <stddef.h>

unsigned char *decode_utf8(const unsigned char *str, int *out) {
    unsigned char byte0 = str[0];

    if ((byte0 & 0xe0) == 0xc0) {
        if ((str[1] & 0xc0) == 0x80) {
            *out = ((byte0 & 0x1f) << 6) | (str[1] & 0x3f);
            return (unsigned char *)(str + 2);
        }
    } else if ((byte0 & 0xf0) == 0xe0) {
        if ((str[1] & 0xc0) == 0x80 && (str[2] & 0xc0) == 0x80) {
            *out = ((byte0 & 0x0f) << 12) | ((str[1] & 0x3f) << 6) | (str[2] & 0x3f);
            return (unsigned char *)(str + 3);
        }
    } else if ((byte0 & 0xf8) == 0xf0) {
        if ((str[1] & 0xc0) == 0x80 && (str[2] & 0xc0) == 0x80 && (str[3] & 0xc0) == 0x80) {
            *out = ((byte0 & 0x07) << 18) | ((str[1] & 0x3f) << 12) | ((str[2] & 0x3f) << 6) | (str[3] & 0x3f);
            return (unsigned char *)(str + 4);
        }
    } else if ((byte0 & 0xfc) == 0xf8) {
        if ((str[1] & 0xc0) == 0x80 && (str[2] & 0xc0) == 0x80 && (str[3] & 0xc0) == 0x80 && (str[4] & 0xc0) == 0x80) {
            *out = ((byte0 & 0x03) << 24) | ((str[1] & 0x3f) << 18) | ((str[2] & 0x3f) << 12) | ((str[3] & 0x3f) << 6) | (str[4] & 0x3f);
            return (unsigned char *)(str + 5);
        }
    } else if ((byte0 & 0xfe) == 0xfc) {
        if ((str[1] & 0xc0) == 0x80 && (str[2] & 0xc0) == 0x80 && (str[3] & 0xc0) == 0x80 && (str[4] & 0xc0) == 0x80 && (str[5] & 0xc0) == 0x80) {
            *out = ((byte0 & 0x01) << 30) | ((str[1] & 0x3f) << 24) | ((str[2] & 0x3f) << 18) | ((str[3] & 0x3f) << 12) | ((str[4] & 0x3f) << 6) | (str[5] & 0x3f);
            return (unsigned char *)(str + 6);
        }
    }

    *out = byte0;
    return (unsigned char *)(str + 1);
}
