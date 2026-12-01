#include <stddef.h>
#include <stdint.h>

int decode_utf8(const unsigned char *s, uint32_t *out_cp, int *out_len, size_t len) {
    unsigned char b0 = s[0];

    if ((b0 & 0xF8) == 0xF0) {
        if (len <= 3) {
            return 2;
        }
        if ((s[1] & 0xC0) != 0x80) {
            return 2;
        }
        if ((s[2] & 0xC0) != 0x80) {
            return 2;
        }
        if ((s[3] & 0xC0) != 0x80) {
            return 2;
        }
        *out_len = 4;
        uint32_t cp = (b0 & 0x07);
        cp = (cp << 6) | (s[1] & 0x3F);
        cp = (cp << 6) | (s[2] & 0x3F);
        cp = (cp << 6) | (s[3] & 0x3F);
        *out_cp = cp;
        return 0;
    } else if ((b0 & 0xF0) == 0xE0) {
        if (len <= 2) {
            return 2;
        }
        if ((s[1] & 0xC0) != 0x80) {
            return 2;
        }
        if ((s[2] & 0xC0) != 0x80) {
            return 2;
        }
        *out_len = 3;
        uint32_t cp = (b0 & 0x0F);
        cp = (cp << 6) | (s[1] & 0x3F);
        cp = (cp << 6) | (s[2] & 0x3F);
        *out_cp = cp;
        return 0;
    } else if ((b0 & 0xE0) == 0xC0) {
        if (len <= 1) {
            return 2;
        }
        if ((s[1] & 0xC0) != 0x80) {
            return 2;
        }
        *out_len = 2;
        uint32_t cp = (b0 & 0x1F);
        cp = (cp << 6) | (s[1] & 0x3F);
        *out_cp = cp;
        return 0;
    } else {
        if (b0 > 127) {
            return 1;
        }
        *out_len = 1;
        *out_cp = b0;
        return 0;
    }
}
