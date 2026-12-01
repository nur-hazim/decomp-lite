#include <stddef.h>

int decode_utf8(const unsigned char *buf, int *out) {
    unsigned char b1 = buf[0];

    if (b1 < 0x80) {
        if (out) {
            *out = (int)b1;
        }
        return 1;
    }

    if (b1 <= 0xC1) {
        if (out) {
            *out = -(int)b1;
        }
        return 1;
    }

    if (b1 <= 0xDF) {
        unsigned char b2 = buf[1];
        if (b2 < 0x80 || b2 > 0xBF) {
            return 1;
        }
        if (out) {
            *out = ((b1 & 0x1F) << 6) | (b2 & 0x3F);
        }
        return 2;
    }

    if (b1 <= 0xEF) {
        unsigned char b2 = buf[1];
        unsigned char b3 = buf[2];

        if (b1 == 0xE0) {
            if (b2 < 0xA0 || b2 > 0xBF) return 1;
        } else if (b1 == 0xED) {
            if (b2 < 0x80 || b2 > 0x9F) return 1;
        } else {
            if (b2 < 0x80 || b2 > 0xBF) return 1;
        }

        if (b3 < 0x80 || b3 > 0xBF) {
            return 1;
        }

        if (out) {
            *out = ((b1 & 0x0F) << 12) | ((b2 & 0x3F) << 6) | (b3 & 0x3F);
        }
        return 3;
    }

    if (b1 <= 0xF4) {
        unsigned char b2 = buf[1];
        unsigned char b3 = buf[2];
        unsigned char b4 = buf[3];

        if (b1 == 0xF0) {
            if (b2 < 0x90 || b2 > 0xBF) return 1;
        } else if (b1 == 0xF4) {
            if (b2 < 0x80 || b2 > 0x8F) return 1;
        } else {
            if (b2 < 0x80 || b2 > 0xBF) return 1;
        }

        if (b3 < 0x80 || b3 > 0xBF) {
            return 1;
        }
        if (b4 < 0x80 || b4 > 0xBF) {
            return 1;
        }

        if (out) {
            *out = ((b1 & 0x07) << 18) | ((b2 & 0x3F) << 12) | ((b3 & 0x3F) << 6) | (b4 & 0x3F);
        }
        return 4;
    }

    return 1;
}
