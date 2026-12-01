#include <stddef.h>

int decode_utf8(const unsigned char *str, int *out_val, int *out_len, size_t len) {
    unsigned char c = str[0];

    if ((c & 0xf8) == 0xf0) {
        if (len > 3 && (str[1] & 0xc0) == 0x80 && (str[2] & 0xc0) == 0x80 && (str[3] & 0xc0) == 0x80) {
            *out_len = 4;
            *out_val = ((c & 0x07) << 18) | 
                       ((str[1] & 0x3f) << 12) | 
                       ((str[2] & 0x3f) << 6) | 
                       (str[3] & 0x3f);
            return 0;
        }
        return 2;
    } else if ((c & 0xf0) == 0xe0) {
        if (len > 2 && (str[1] & 0xc0) == 0x80 && (str[2] & 0xc0) == 0x80) {
            *out_len = 3;
            *out_val = ((c & 0x0f) << 12) | 
                       ((str[1] & 0x3f) << 6) | 
                       (str[2] & 0x3f);
            return 0;
        }
        return 2;
    } else if ((c & 0xe0) == 0xc0) {
        if (len > 1 && (str[1] & 0xc0) == 0x80) {
            *out_len = 2;
            *out_val = ((c & 0x1f) << 6) | 
                       (str[1] & 0x3f);
            return 0;
        }
        return 2;
    } else {
        if (c < 0x80) {
            *out_len = 1;
            *out_val = c;
            return 0;
        }
        return 1;
    }
}
