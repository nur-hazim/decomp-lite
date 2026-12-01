#include <stddef.h>

int decode_utf8(const unsigned char *str, long len, long *result_code) {
    if (len == 0 || str == NULL || str[0] == 0) {
        if (result_code != NULL) {
            *result_code = 0;
        }
        return -1;
    }

    if (str[0] < 128) {
        if (result_code != NULL) {
            *result_code = 1;
        }
        return str[0] & 0x7f;
    } else if ((str[0] & 0xe0) == 0xc0) {
        if (len <= 1 || str[1] == 0) {
            return -1;
        }
        if (result_code != NULL) {
            *result_code = 2;
        }
        return ((str[0] & 0x1f) << 6) | (str[1] & 0x3f);
    } else if ((str[0] & 0xf0) == 0xe0) {
        if (len <= 2 || str[1] == 0 || str[2] == 0) {
            return -1;
        }
        if (result_code != NULL) {
            *result_code = 3;
        }
        return ((str[0] & 0x0f) << 12) | ((str[1] & 0x3f) << 6) | (str[2] & 0x3f);
    } else if ((str[0] & 0xf8) == 0xf0) {
        if (len <= 3 || str[1] == 0 || str[2] == 0 || str[3] == 0) {
            return -1;
        }
        if (result_code != NULL) {
            *result_code = 4;
        }
        return ((str[0] & 0x07) << 15) | ((str[1] & 0x3f) << 12) | ((str[2] & 0x3f) << 6) | (str[3] & 0x3f);
    } else {
        if (result_code != NULL) {
            *result_code = 0;
        }
        return -1;
    }
}
