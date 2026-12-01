#include <stddef.h>

int decode_utf8_char(const unsigned char *str, size_t len, int *status) {
    if (len == 0 || str == NULL || str[0] == 0) {
        if (status) {
            *status = 0;
        }
        return -1;
    }

    unsigned char b0 = str[0];

    if (b0 < 128) {
        if (status) {
            *status = 1;
        }
        return b0 & 0x7F;
    }

    if ((b0 & 0xE0) == 0xC0) {
        if (status) {
            *status = 2;
        }
        if (len <= 1 || str[1] == 0) {
            return -1;
        }
        return ((b0 & 0x1F) << 6) | (str[1] & 0x3F);
    }

    if ((b0 & 0xF0) == 0xE0) {
        if (status) {
            *status = 3;
        }
        if (len <= 2 || str[1] == 0 || str[2] == 0) {
            return -1;
        }
        return ((b0 & 0x0F) << 12) | ((str[1] & 0x3F) << 6) | (str[2] & 0x3F);
    }

    if ((b0 & 0xF8) == 0xF0) {
        if (status) {
            *status = 4;
        }
        if (len <= 3 || str[1] == 0 || str[2] == 0 || str[3] == 0) {
            return -1;
        }
        return ((b0 & 0x07) << 15) | ((str[1] & 0x3F) << 12) | ((str[2] & 0x3F) << 6) | (str[3] & 0x3F);
    }

    if (status) {
        *status = 0;
    }
    return -1;
}
