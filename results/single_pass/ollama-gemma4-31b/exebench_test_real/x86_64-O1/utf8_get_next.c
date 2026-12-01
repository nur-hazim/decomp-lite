#include <stddef.h>

int decode_utf8(const unsigned char *str, int *out_codepoint) {
    unsigned char b0 = str[0];

    if (b0 < 0x80) {
        if (out_codepoint) {
            *out_codepoint = b0;
        }
        return 1;
    }

    if (b0 >= 0xC2 && b0 <= 0xDF) {
        unsigned char b1 = str[1];
        if (b1 >= 0x80 && b1 <= 0xBF) {
            if (out_codepoint) {
                *out_codepoint = ((b0 & 0x1F) << 6) | (b1 & 0x3F);
            }
            return 2;
        }
    } else if (b0 >= 0xE0 && b0 <= 0xEF) {
        unsigned char b1 = str[1];
        if (b1 >= 0x80 && b1 <= 0xBF) {
            if (b0 == 0xE0 && b1 < 0xA0) goto error;
            if (b0 == 0xED && b1 > 0x9F) goto error;

            unsigned char b2 = str[2];
            if (b2 >= 0x80 && b2 <= 0xBF) {
                if (out_codepoint) {
                    *out_codepoint = ((b0 & 0x0F) << 12) | ((b1 & 0x3F) << 6) | (b2 & 0x3F);
                }
                return 3;
            }
        }
    } else if (b0 >= 0xF0 && b0 <= 0xF4) {
        unsigned char b1 = str[1];
        if (b1 >= 0x80 && b1 <= 0xBF) {
            if (b0 == 0xF0 && b1 < 0x90) goto error;
            if (b0 == 0xF4 && b1 > 0x8F) goto error;

            unsigned char b2 = str[2];
            if (b2 >= 0x80 && b2 <= 0xBF) {
                unsigned char b3 = str[3];
                if (b3 >= 0x80 && b3 <= 0xBF) {
                    if (out_codepoint) {
                        *out_codepoint = ((b0 & 0x07) << 18) | ((b1 & 0x3F) << 12) | ((b2 & 0x3F) << 6) | (b3 & 0x3F);
                    }
                    return 4;
                }
            }
        }
    }

error:
    if (out_codepoint) {
        *out_codepoint = -(int)b0;
    }
    return 1;
}
