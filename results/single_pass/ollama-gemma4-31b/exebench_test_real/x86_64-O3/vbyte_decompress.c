#include <stddef.h>

int decode_vlq(const unsigned char *ptr, const unsigned char *end, int *out) {
    *out = 0;
    unsigned int acc = 0;
    unsigned int shift = 0;
    int count = 0;

    if (ptr < end) {
        while (ptr < end) {
            unsigned char c = *ptr;
            if ((c & 0x80) == 0) {
                goto final_byte;
            }
            acc += (unsigned int)(c & 0x7f) << shift;
            shift += 7;
            count++;
            ptr++;
            *out = acc;
        }
    }

final_byte:
    if (ptr == end) {
        return 0;
    }

    unsigned char c = *ptr;
    acc += (unsigned int)(c & 0x7f) << (count * 7);
    *out = acc;
    return count + 1;
}
