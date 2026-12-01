#include <stddef.h>
#include <stdint.h>

int decode_vlq(const unsigned char *src, const unsigned char *end, uint32_t *out_val) {
    int i = 0;
    *out_val = 0;

    while (src + i < end && (src[i] & 0x80)) {
        uint32_t val = src[i] & 0x7f;
        *out_val += (val << (i * 7));
        i++;
    }

    if (src + i == end) {
        return 0;
    }

    uint32_t final_val = src[i] & 0x7f;
    *out_val += (final_val << (i * 7));
    i++;

    return i;
}
