#include <stddef.h>

int decode_utf8_char(const unsigned char *str, size_t len, int *out_type) {
    if (len == 0 || str[0] == '\0') {
        if (out_type) {
            *out_type = 0;
        }
        return -1;
    }

    if (str[0] < 128) {
        if (out_type) {
            *out_type = 1;
        }
        return str[0] & 0x7F;
    }

    if ((str[0] & 0xE0) == 0xC0) {
        if (out_type) {
            *out_type = 2;
        }
        if (len < 2 || str[1] == '\0') {
            return -1;
        }
        return ((str[0] & 0x1F) << 6) | (str[1] & 0x3F);
    }

    if ((str[0] & 0xF0) == 0xE0) {
        if (out_type) {
            *out_type = 3;
        }
        if (len < 3 || str[1] == '\0' || str[2] == '\0') {
            return -1;
        }
        return ((str[0] & 0x0F) << 12) | ((str[1] & 0x3F) << 6) | (str[2] & 0x3F);
    }

    if ((str[0] & 0xF8) == 0xF0) {
        if (out_type) {
            *out_type = 4;
        }
        if (len < 4 || str[1] == '\0' || str[2] == '\0' || str[3] == '\0') {
            return -1;
        }
        return ((str[0] & 7) << 15) | ((str[1] & 63) << 12) | ((str[2] & 63) << 6) | (str[3] & 63);
    }

    if (out_type) {
        *out_type = 0;
    }
    return -1;
}
