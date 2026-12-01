#include <stdint.h>

void decode_utf8_char(const unsigned char *str, uint32_t *out_char) {
    unsigned char b1 = str[0];

    if ((b1 & 0xE0) == 0xC0) {
        if ((str[1] & 0xC0) == 0x80) {
            *out_char = ((uint32_t)(b1 & 0x1F) << 6) | (str[1] & 0x3F);
            return;
        }
    } else if ((b1 & 0xF0) == 0xE0) {
        if ((str[1] & 0xC0) == 0x80 && (str[2] & 0xC0) == 0x80) {
            *out_char = ((uint32_t)(b1 & 0x0F) << 12) | 
                       ((uint32_t)(str[1] & 0x3F) << 6) | 
                       (str[2] & 0x3F);
            return;
        }
    } else if ((b1 & 0xF8) == 0xF0) {
        if ((str[1] & 0xC0) == 0x80 && (str[2] & 0xC0) == 0x80 && (str[3] & 0xC0) == 0x80) {
            *out_char = ((uint32_t)(b1 & 0x07) << 18) | 
                       ((uint32_t)(str[1] & 0x3F) << 12) | 
                       ((uint32_t)(str[2] & 0x3F) << 6) | 
                       (str[3] & 0x3F);
            return;
        }
    } else if ((b1 & 0xFC) == 0xF8) {
        if ((str[1] & 0xC0) == 0x80 && (str[2] & 0xC0) == 0x80 && 
            (str[3] & 0xC0) == 0x80 && (str[4] & 0xC0) == 0x80) {
            *out_char = ((uint32_t)(b1 & 0x03) << 24) | 
                       ((uint32_t)(str[1] & 0x3F) << 18) | 
                       ((uint32_t)(str[2] & 0x3F) << 12) | 
                       ((uint32_t)(str[3] & 0x3F) << 6) | 
                       (str[4] & 0x3F);
            return;
        }
    } else if ((b1 & 0xFE) == 0xFC) {
        if ((str[1] & 0xC0) == 0x80 && (str[2] & 0xC0) == 0x80 && 
            (str[3] & 0xC0) == 0x80 && (str[4] & 0xC0) == 0x80 && 
            (str[5] & 0xC0) == 0x80) {
            *out_char = ((uint32_t)(b1 & 0x01) << 30) | 
                       ((uint32_t)(str[1] & 0x3F) << 24) | 
                       ((uint32_t)(str[2] & 0x3F) << 18) | 
                       ((uint32_t)(str[3] & 0x3F) << 12) | 
                       ((uint32_t)(str[4] & 0x3F) << 6) | 
                       (str[5] & 0x3F);
            return;
        }
    }

    *out_char = (uint32_t)b1;
}
