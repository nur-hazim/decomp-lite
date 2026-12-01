#include <stdint.h>

uint32_t decode_utf8(const uint8_t *str, int *index) {
    int i = *index;
    uint8_t c = str[i];
    uint32_t res;
    int len;

    if (c < 0x80) {
        res = c;
        len = 1;
    } else if ((c & 0xE0) == 0xC0) {
        res = ((uint32_t)c << 6) & 0x7C0;
        res |= (str[i + 1] & 0x3F);
        len = 2;
    } else if ((c & 0xF0) == 0xE0) {
        res = (uint32_t)c << 12;
        res |= ((uint32_t)str[i + 1] << 6) & 0xFC0;
        res |= (str[i + 2] & 0x3F);
        len = 3;
    } else if ((c & 0xF8) == 0xF0) {
        res = ((uint32_t)c << 18) & 0x1C0000;
        res |= ((uint32_t)str[i + 1] << 12) & 0x3F000;
        res |= ((uint32_t)str[i + 2] << 6) & 0xFC0;
        res |= (str[i + 3] & 0x3F);
        len = 4;
    } else if ((c & 0xFC) == 0xF8) {
        res = ((uint32_t)c << 24) & 0x3000000;
        res |= ((uint32_t)str[i + 1] << 18) & 0xFC0000;
        res |= ((uint32_t)str[i + 2] << 12) & 0x3F000;
        res |= ((uint32_t)str[i + 3] << 6) & 0xFC0;
        res |= (str[i + 4] & 0x3F);
        len = 5;
    } else if ((c & 0xFE) == 0xFC) {
        res = ((uint32_t)c << 30) & 0x40000000;
        res |= ((uint32_t)str[i + 1] << 24) & 0x3F000000;
        res |= ((uint32_t)str[i + 2] << 18) & 0xFC0000;
        res |= ((uint32_t)str[i + 3] << 12) & 0x3F000;
        res |= ((uint32_t)str[i + 4] << 6) & 0xFC0;
        res |= (str[i + 5] & 0x3F);
        len = 6;
    } else {
        res = 0x3F;
        len = 1;
    }

    *index = i + len;
    return res;
}
