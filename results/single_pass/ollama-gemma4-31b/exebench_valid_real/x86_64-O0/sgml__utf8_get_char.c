#include <stdint.h>

unsigned char *decode_utf8_custom(unsigned char *ptr, uint32_t *out) {
    if ((ptr[0] & 0xE0) == 0xC0) {
        if ((ptr[1] & 0xC0) == 0x80) {
            *out = ((uint32_t)(ptr[0] << 6) & 0x7C0) | (ptr[1] & 0x3F);
            return ptr + 2;
        }
    }

    if ((ptr[0] & 0xF0) == 0xE0) {
        if ((ptr[1] & 0xC0) == 0x80 && (ptr[2] & 0xC0) == 0x80) {
            *out = ((uint32_t)(unsigned char)ptr[0] << 12) | 
                   (((uint32_t)ptr[1] << 6) & 0xFC0) | 
                   (ptr[2] & 0x3F);
            return ptr + 3;
        }
    }

    if ((ptr[0] & 0xF8) == 0xF0) {
        if ((ptr[1] & 0xC0) == 0x80 && (ptr[2] & 0xC0) == 0x80 && (ptr[3] & 0xC0) == 0x80) {
            *out = (((uint32_t)ptr[0] << 18) & 0x1C0000) | 
                   (((uint32_t)ptr[1] << 12) & 0x3F000) | 
                   (((uint32_t)ptr[2] << 6) & 0xFC0) | 
                   (ptr[3] & 0x3F);
            return ptr + 4;
        }
    }

    if ((ptr[0] & 0xFE) == 0xFC) {
        if ((ptr[1] & 0xC0) == 0x80 && (ptr[2] & 0xC0) == 0x80 && 
            (ptr[3] & 0xC0) == 0x80 && (ptr[4] & 0xC0) == 0x80 && 
            (ptr[5] & 0xC0) == 0x80) {
            *out = (((uint32_t)ptr[0] << 30) & 0x40000000) | 
                   (((uint32_t)ptr[1] << 24) & 0x3F000000) | 
                   (((uint32_t)ptr[2] << 18) & 0xFC0000) | 
                   (((uint32_t)ptr[3] << 12) & 0x3F000) | 
                   (((uint32_t)ptr[4] << 6) & 0xFC0) | 
                   (ptr[5] & 0x3F);
            return ptr + 4;
        }
    }

    *out = (uint32_t)(unsigned char)ptr[0];
    return ptr + 1;
}
