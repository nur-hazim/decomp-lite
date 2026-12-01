#include <stddef.h>

int decode_utf8(const unsigned char *s, int *out) {
    unsigned char b0 = s[0];

    if (b0 < 128) {
        if (out != NULL) {
            *out = (int)b0;
        }
        return 1;
    }

    if (b0 >= 0xc2 && b0 <= 0xdf) {
        unsigned char b1 = s[1];
        if (b1 >= 0x80 && b1 <= 0xbf) {
            int cp = ((b0 & 0x1f) << 6) | (b1 & 0x3f);
            if (out != NULL) {
                *out = cp;
            }
            return 2;
        }
    } else if (b0 >= 0xe0 && b0 <= 0xef) {
        unsigned char b1 = s[1];
        if (b1 >= 0x80 && b1 <= 0xbf) {
            if (b0 == 0xe0 && b1 < 0xa0) goto error;
            if (b0 == 0xed && b1 > 0x9f) goto error;

            unsigned char b2 = s[2];
            if (b2 >= 0x80 && b2 <= 0xbf) {
                int cp = ((b0 & 0x0f) << 12) | ((b1 & 0x3f) << 6) | (b2 & 0x3f);
                if (out != NULL) {
                    *out = cp;
                }
                return 3;
            }
        } else {
            goto error;
        }
    } else if (b0 >= 0xf0 && b0 <= 0xf4) {
        unsigned char b1 = s[1];
        if (b1 >= 0x80 && b1 <= 0xbf) {
            if (b0 == 0xf0 && b1 < 0x90) goto error;
            if (b0 == 0xf4 && b1 > 0x8f) goto error;

            unsigned char b2 = s[2];
            unsigned char b3 = s[3];
            if (b2 >= 0x80 && b2 <= 0xbf && b3 >= 0x80 && b3 <= 0xbf) {
                int cp = ((b0 & 0x07) << 18) | ((b1 & 0x3f) << 12) | ((b2 & 0x3f) << 6) | (b3 & 0x3f);
                if (out != NULL) {
                    *out = cp;
                }
                return 4;
            }
        } else {
            goto error;
        }
    }

error:
    if (out != NULL) {
        *out = -(int)b0;
    }
    return 1;
}
