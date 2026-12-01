#include <stddef.h>

int decode_utf8(const unsigned char *str, size_t len, int *type) {
    if (len == 0 || str == NULL || str[0] == 0) {
        if (type) *type = 0;
        return -1;
    }

    unsigned char first = str[0];

    if ((first & 0x80) == 0) {
        if (type) *type = 1;
        return first & 0x7f;
    }

    if ((first & 0xe0) == 0xc0) {
        if (type) *type = 2;
        if (len <= 1 || str[1] == 0) return -1;
        int res = (((int)(signed char)first) << 6) & 0x7c0;
        res |= (str[1] & 0x3f);
        return res;
    }

    if ((first & 0xf0) == 0xe0) {
        if (type) *type = 3;
        if (len <= 2 || str[1] == 0 || str[2] == 0) return -1;
        int res = (((int)(signed char)first) << 12) & 0xffff;
        res |= ((str[1] << 6) & 0xfc0);
        res |= (str[2] & 0x3f);
        return res;
    }

    if ((first & 0xf8) == 0xf0) {
        if (type) *type = 4;
        if (len <= 3 || str[1] == 0 || str[2] == 0 || str[3] == 0) return -1;
        int res = (((int)(signed char)first) << 15) & 0x38000;
        res |= ((str[1] << 12) & 0x3f000);
        res |= ((str[2] << 6) & 0xfc0);
        res |= (str[3] & 0x3f);
        return res;
    }

    if (type) *type = 0;
    return -1;
}
