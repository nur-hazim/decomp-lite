#include <stddef.h>

void extract_non_space_chars(int *dest, const char *src, int len) {
    int i = -1;
    int dest_idx = 4;
    int count = 0;

    dest[0] = -1;
    dest[1] = -1;
    dest[2] = -1;
    dest[3] = -1;

    while (count < 4) {
        i++;
        if (i < len) {
            signed char c = src[i];
            if (c != ' ') {
                dest[dest_idx++] = (int)c;
                count++;
            }
        } else {
            dest[dest_idx++] = -1;
            count++;
            i = len;
        }
    }
}
