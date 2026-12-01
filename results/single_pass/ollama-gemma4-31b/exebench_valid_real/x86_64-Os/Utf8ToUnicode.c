#include <stddef.h>
#include <stdint.h>

int decode_utf8(const unsigned char *s, uint32_t *out_code_point, int *out_len, size_t len) {
    unsigned char first = s[0];

    if ((first & 0xF8) == 0xF0) {
        if (len > 3 && (s[1] & 0xC0) == 0x80 && (s[2] & 0xC0) == 0x80 && (s[3] & 0xC0) == 0x80) {
            *out_len = 4;
            *out_code_point = ((uint32_t)(first & 0x07) << 18) |
                             ((uint32_t)(s[1] & 0x3F) << 12) |
                             ((uint32_t)(s[2] & 0x3F) << 6)  |
                             ((uint32_t)(s[3] & 0x3F));
            return 0;
        }
        return 2;
    } else if ((first & 0xF0) == 0xE0) {
        if (len > 2 && (s[1] & 0xC0) == 0x80 && (s[2] & 0xC0) == 0x80) {
            *out_len = 3;
            *out_code_point = ((uint32_t)(first & 0x0F) << 12) |
                             ((uint32_t)(s[1] & 0x3F) << 6)  |
                             ((uint32_t)(s[2] & 0x3F));
            return 0;
        }
        return 2;
    } else if ((first & 0xE0) == 0xC0) {
        if (len > 1 && (s[1] & 0xC0) == 0x80) {
            *out_len = 2;
            *out_code_point = ((uint32_t)(first & 0x1F) << 6) |
                             ((uint32_t)(s[1] & 0x3F));
            return 0;
        }
        return 2;
    } else if ((first & 0x80) == 0) {
        *out_len = 1;
        *out_code_point = (uint32_t)first;
        return 0;
    }

    return 1;
}
