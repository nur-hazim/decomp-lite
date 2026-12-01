#include <stddef.h>

int decode_utf8(const unsigned char *src, unsigned int *dst) {
    unsigned char c1 = src[0];

    if (c1 < 0x80) {
        if (dst != NULL) {
            *dst = (unsigned int)c1;
        }
        return 1;
    } else if (c1 <= 0xC1) {
        if (dst != NULL) {
            *dst = (unsigned int)(-(int)c1);
        }
        return 1;
    } else if (c1 <= 0xDF) {
        unsigned char c2 = src[1];
        if (c2 < 0x80 || c2 > 0xBF) {
            if (dst != NULL) {
                *dst = (unsigned int)(-(int)c1);
            }
            return 1;
        } else {
            if (dst != NULL) {
                *dst = ((unsigned int)(c1 << 6) & 0x7C0) | (c2 & 0x3F);
            }
            return 2;
        }
    } else if (c1 <= 0xEF) {
        unsigned char c2 = src[1];
        int limit = (c1 == 0xE0) ? 0xA0 : 0x80;
        if (c2 < limit) {
            if (dst != NULL) {
                *dst = (unsigned int)(-(int)c1);
            }
            return 1;
        }
        int limit2 = (c1 == 0xED) ? 0x9F : 0xBF;
        if (c2 > limit2) {
            if (dst != NULL) {
                *dst = (unsigned int)(-(int)c1);
            }
            return 1;
        }
        unsigned char c3 = src[2];
        if (c3 < 0x80 || c3 > 0xBF) {
            if (dst != NULL) {
                *dst = (unsigned int)(-(int)c1);
            }
            return 1;
        } else {
            if (dst != NULL) {
                *dst = ((unsigned int)(c1 << 12) & 0xFFFF) | 
                       ((unsigned int)(c2 << 6) & 0xFC0) | 
                       (c3 & 0x3F);
            }
            return 3;
        }
    } else if (c1 <= 0xF4) {
        unsigned char c2 = src[1];
        int limit = (c1 == 0xF0) ? 0x90 : 0x80;
        if (c2 < limit) {
            if (dst != NULL) {
                *dst = (unsigned int)(-(int)c1);
            }
            return 1;
        }
        int limit2 = (c1 == 0xF4) ? 0x8F : 0xBF;
        if (c2 > limit2) {
            if (dst != NULL) {
                *dst = (unsigned int)(-(int)c1);
            }
            return 1;
        }
        unsigned char c3 = src[2];
        if (c3 < 0x80 || c3 > 0xBF) {
            if (dst != NULL) {
                *dst = (unsigned int)(-(int)c1);
            }
            return 1;
        }
        unsigned char c4 = src[3];
        if (c4 < 0x80 || c4 > 0xBF) {
            if (dst != NULL) {
                *dst = (unsigned int)(-(int)c1);
            }
            return 1;
        } else {
            if (dst != NULL) {
                *dst = ((unsigned int)(c1 << 18) & 0x1C0000) | 
                       ((unsigned int)(c2 << 12) & 0x3F000) | 
                       ((unsigned int)(c3 << 6) & 0xFC0) | 
                       (c4 & 0x3F);
            }
            return 4;
        }
    } else {
        if (dst != NULL) {
            *dst = (unsigned int)(-(int)c1);
        }
        return 1;
    }
}
