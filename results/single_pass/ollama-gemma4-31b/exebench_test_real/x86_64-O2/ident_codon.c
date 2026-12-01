#include <stddef.h>

extern unsigned char mapping_table[53];

int decode_buffer(char *buf) {
    for (int i = 0; i < 3; ++i) {
        unsigned char c = (unsigned char)buf[i];
        if (c == 0) {
            return 0;
        }
        if (c >= 'A' && c <= 'u') {
            buf[i] = (char)mapping_table[c - 'A'];
        } else {
            buf[i] = 0;
        }
    }

    int v0 = (signed char)buf[0];
    int v1 = (signed char)buf[1];
    int v2 = (signed char)buf[2];

    if (v0 * v1 * v2 == 0) {
        return 0;
    }

    return (v0 - 1) * 16 + v1 + v2 * 4 - 4;
}
