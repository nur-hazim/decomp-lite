#include <stdint.h>

int decode_utf8(const unsigned char *s, uint32_t *out) {
    unsigned char b0 = s[0];

    if (b0 < 128) {
        if (out) {
            *out = (uint32_t)b0;
        }
        return 1;
    }

    if (b0 >= 0xC2 && b0 <= 0xDF) {
        unsigned char b1 = s[1];
        if (b1 >= 0x80 && b1 <= 0xBF) {
            uint32_t val = ((uint32_t)(b0 & 0x1F) << 6) | (b1 & 0x3F);
            if (out) *out = val;
            return 2;
        }
    } else if (b0 >= 0xE0 && b0 <= 0xEF) {
        unsigned char b1 = s[1];
        unsigned char b2 = s[2];
        int valid = 0;

        if (b0 == 0xE0) {
            if (b1 >= 0xA0 && b1 <= 0xBF) valid = 1;
        } else if (b0 == 0xED) {
            if (b1 >= 0x80 && b1 <= 0x9F) valid = 1;
        } else {
            if (b1 >= 0x80 && b1 <= 0xBF) valid = 1;
        }

        if (valid && b2 >= 0x80 && b2 <= 0xBF) {
            uint32_t val = ((uint32_t)(b0 & 0x0F) << 12) | 
                           ((uint32_t)(b1 & 0x3F) << 6) | 
                           (b2 & 0x3F);
            if (out) *out = val;
            return 3;
        }
    } else if (b0 >= 0xF0 && b0 <= 0xF4) {
        unsigned char b1 = s[1];
        unsigned char b2 = s[2];
        unsigned char b3 = s[3];
        int valid = 0;

        if (b0 == 0xF0) {
            if (b1 >= 0x90 && b1 <= 0xBF) valid = 1;
        } else if (b0 == 0xF4) {
            if (b1 >= 0x80 && b1 <= 0x8F) valid = 1;
        } else {
            if (b1 >= 0x80 && b1 <= 0xBF) valid = 1;
        }

        if (valid && b2 >= 0x80 && b2 <= 0xBF && b3 >= 0x80 && b3 <= 0xBF) {
            uint32_t val = ((uint32_t)(b0 & 0x07) << 18) | 
                           ((uint32_t)(b1 & 0x3F) << 12) | 
                           ((uint32_t)(b2 & 0x3F) << 6) | 
                           (b3 & 0x3F);
            if (out) *out = val;
            return 4;
        }
    }

    if (out) {
        *out = -(uint32_t)b0;
    }
    return 1;
}
