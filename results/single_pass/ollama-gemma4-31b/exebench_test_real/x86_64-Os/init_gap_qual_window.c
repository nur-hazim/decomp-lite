#include <stddef.h>

void extract_chars(int *dest, const char *src, int len) {
    dest[0] = -1;
    dest[1] = -1;
    dest[2] = -1;
    dest[3] = -1;

    int count = 0;
    int src_idx = -1;
    int dest_idx = 4;

    while (count < 4) {
        src_idx++;
        if (src_idx < len) {
            unsigned char c = (unsigned char)src[src_idx];
            if (c == ' ') {
                continue;
            } else {
                dest[dest_idx++] = (int)c;
                count++;
            }
        } else {
            dest[dest_idx++] = -1;
            count++;
            src_idx = len;
        }
    }
}
