#include <stddef.h>
#include <stdint.h>

int decode_varint(const unsigned char *src, const unsigned char *end, uint32_t *out) {
    uint32_t acc = 0;
    int index = 0;

    while (src < end) {
        *out = acc;
        unsigned char c = *src;
        if (c & 0x80) {
            acc += (uint32_t)(c & 0x7f) << (index * 7);
            index++;
            src++;
        } else {
            *out = acc + ((uint32_t)(c & 0x7f) << (index * 7));
            return index + 1;
        }
    }

    return 0;
}
