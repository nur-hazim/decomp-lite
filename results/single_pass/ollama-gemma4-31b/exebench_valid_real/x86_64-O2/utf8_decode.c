#include <stddef.h>
#include <stdint.h>

uint32_t decode_utf8(const unsigned char *str, size_t *index) {
    size_t idx = *index;
    unsigned char c = str[idx];
    uint32_t codepoint;
    size_t len;

    if (c < 0x80) {
        codepoint = c;
        len = 1;
    } else if ((c & 0xE0) == 0xC0) {
        codepoint = ((c & 0x1F) << 6) | (str[idx + 1] & 0x3F);
        len = 2;
    } else if ((c & 0xF0) == 0xE0) {
        codepoint = ((c & 0x0F) << 12) | ((str[idx + 1] & 0x3F) << 6) | (str[idx + 2] & 0x3F);
        len = 3;
    } else if ((c & 0xF8) == 0xF0) {
        codepoint = ((c & 0x07) << 18) | ((str[idx + 1] & 0x3F) << 12) | ((str[idx + 2] & 0x3F) << 6) | (str[idx + 3] & 0x3F);
        len = 4;
    } else if ((c & 0xFC) == 0xF8) {
        codepoint = ((c & 0x07) << 24) | ((str[idx + 1] & 0x3F) << 18) | ((str[idx + 2] & 0x3F) << 12) | ((str[idx + 3] & 0x3F) << 6) | (str[idx + 4] & 0x3F);
        len = 5;
    } else if ((c & 0xFE) == 0xFC) {
        codepoint = ((c & 0x01) << 30) | ((str[idx + 1] & 0x3F) << 24) | ((str[idx + 2] & 0x3F) << 18) | ((str[idx + 3] & 0x3F) << 12) | ((str[idx + 4] & 0x3F) << 6) | (str[idx + 5] & 0x3F);
        len = 6;
    } else {
        codepoint = 0x3F; // '?'
        len = 1;
    }

    *index = idx + len;
    return codepoint;
}
