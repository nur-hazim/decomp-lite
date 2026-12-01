#include <stdint.h>

uint32_t decode_utf8(const uint8_t *str, int *pos) {
    int index = *pos;
    uint8_t b0 = str[index];
    uint32_t code;
    int len;

    if (b0 < 128) {
        code = b0;
        len = 1;
    } else if ((b0 & 0xE0) == 0xC0) {
        code = ((uint32_t)(b0 & 0x1F) << 6) | (str[index + 1] & 0x3F);
        len = 2;
    } else if ((b0 & 0xF0) == 0xE0) {
        code = ((uint32_t)(b0 & 0x0F) << 12) | 
               ((uint32_t)(str[index + 1] & 0x3F) << 6) | 
               (str[index + 2] & 0x3F);
        len = 3;
    } else if ((b0 & 0xF8) == 0xF0) {
        code = ((uint32_t)(b0 & 0x07) << 18) | 
               ((uint32_t)(str[index + 1] & 0x3F) << 12) | 
               ((uint32_t)(str[index + 2] & 0x3F) << 6) | 
               (str[index + 3] & 0x3F);
        len = 4;
    } else if ((b0 & 0xFE) == 0xFC) {
        code = ((uint32_t)(b0 & 0x01) << 30) | 
               ((uint32_t)(str[index + 1] & 0x3F) << 24) | 
               ((uint32_t)(str[index + 2] & 0x3F) << 18) | 
               ((uint32_t)(str[index + 3] & 0x3F) << 12) | 
               ((uint32_t)(str[index + 4] & 0x3F) << 6) | 
               (str[index + 5] & 0x3F);
        len = 6;
    } else {
        code = 0x3F; // '?'
        len = 1;
    }

    *pos = index + len;
    return code;
}
