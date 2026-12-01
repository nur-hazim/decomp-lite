#include <stddef.h>
#include <stdint.h>

int decode_utf8(const unsigned char *s, uint32_t *code_point, int *len, size_t max_len) {
    unsigned char first = s[0];

    if ((first & 0xf8) == 0xf0) {
        if (max_len <= 3) {
            return 2;
        }
        if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80 || (s[3] & 0xc0) != 0x80) {
            return 2;
        }
        *len = 4;
        uint32_t res = (first & 0x07);
        res = (res << 6) | (s[1] & 0x3f);
        res = (res << 6) | (s[2] & 0x3f);
        res = (res << 6) | (s[3] & 0x3f);
        *code_point = res;
        return 0;
    } else if ((first & 0xf0) == 0xe0) {
        if (max_len <= 2) {
            return 2;
        }
        if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80) {
            return 2;
        }
        *len = 3;
        uint32_t res = (first & 0x0f);
        res = (res << 6) | (s[1] & 0x3f);
        res = (res << 6) | (s[2] & 0x3f);
        *code_point = res;
        return 0;
    } else if ((first & 0xe0) == 0xc0) {
        if (max_len <= 1) {
            return 2;
        }
        if ((s[1] & 0xc0) != 0x80) {
            return 2;
        }
        *len = 2;
        uint32_t res = (first & 0x1f);
        res = (res << 6) | (s[1] & 0x3f);
        *code_point = res;
        return 0;
    } else if ((first & 0x80) == 0) {
        *len = 1;
        *code_point = first;
        return 0;
    } else {
        return 1;
    }
}
