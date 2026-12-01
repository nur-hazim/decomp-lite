#include <stddef.h>

int decode_vlq(const unsigned char *src, const unsigned char *end, unsigned int *out) {
    *out = 0;
    int count = 0;
    int shift = 0;

    while (src < end) {
        unsigned char byte = *src;
        if (byte & 0x80) {
            *out += (unsigned int)(byte & 0x7f) << shift;
            shift += 7;
            count++;
            src++;
        } else {
            if (src == end) {
                return 0;
            }
            *out += (unsigned int)(byte & 0x7f) << (count * 7);
            count++;
            src++;
            return count;
        }
    }

    return 0;
}
