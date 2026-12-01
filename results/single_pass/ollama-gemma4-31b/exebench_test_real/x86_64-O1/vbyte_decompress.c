#include <stddef.h>

int decode_base128(const unsigned char *ptr, const unsigned char *end, unsigned int *out) {
    *out = 0;
    unsigned int count = 0;

    while (ptr < end) {
        unsigned char byte = *ptr;
        if ((byte & 0x80) == 0) {
            unsigned int val = (byte & 0x7f);
            *out += (val << (count * 7));
            return count + 1;
        }

        unsigned int val = (byte & 0x7f);
        *out += (val << (count * 7));
        count++;
        ptr++;
    }

    return 0;
}
