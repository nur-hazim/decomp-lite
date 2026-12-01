#include <stdint.h>

void decode_utf8_extended(const unsigned char *str, uint32_t *out) {
    uint32_t result = str[0];
    int consumed = 1;

    if ((result & 0xE0) == 0xC0) {
        if ((str[1] & 0xC0) == 0x80) {
            result = ((result << 6) & 0x7C0) | (str[1] & 0x3F);
            consumed = 2;
        } else {
            goto fail;
        }
    } else if ((result & 0xF0) == 0xE0) {
        if ((str[1] & 0xC0) == 0x80 && (str[2] & 0xC0) == 0x80) {
            uint32_t r = (result << 12) & 0xFFFF;
            r |= (str[1] << 6) & 0xFC0;
            r |= (str[2] & 0x3F);
            result = r;
            consumed = 3;
        } else {
            goto fail;
        }
    } else if ((result & 0xF8) == 0xF0) {
        if ((str[1] & 0xC0) == 0x80 && (str[2] & 0xC0) == 0x80 && (str[3] & 0xC0) == 0x80) {
            uint32_t r = (result << 18) & 0x1C0000;
            r |= (str[1] << 12) & 0x3F000;
            r |= (str[3] & 0x3F);
            result = r;
            consumed = 4;
        } else {
            goto fail;
        }
    } else if ((result & 0xFC) == 0xF8) {
        if ((str[1] & 0xC0) == 0x80 && (str[2] & 0xC0) == 0x80 && 
            (str[3] & 0xC0) == 0x80 && (str[4] & 0xC0) == 0x80) {
            uint32_t r = (result << 24) & 0x3000000;
            r |= (str[1] << 18) & 0xFC0000;
            r |= (str[2] << 12) & 0x3F000;
            r |= (str[3] << 6) & 0xFC0;
            r |= (str[4] & 0x3F);
            result = r;
            consumed = 5;
        } else {
            goto fail;
        }
    } else if ((result & 0xFE) == 0xFC) {
        if ((str[1] & 0xC0) == 0x80 && (str[2] & 0xC0) == 0x80 && 
            (str[3] & 0xC0) == 0x80 && (str[4] & 0xC0) == 0x80 && 
            (str[5] & 0xC0) == 0x80) {
            uint32_t r = (result << 30) & 0x40000000;
            r |= (str[1] << 24) & 0x3F000000;
            r |= (str[2] << 18) & 0xFC0000;
            r |= (str[3] << 12) & 0x3F000;
            r |= (str[5] & 0x3F);
            result = r;
            consumed = 6;
        } else {
            goto fail;
        }
    } else {
        goto fail;
    }

    *out = result;
    return;

fail:
    *out = result;
}
