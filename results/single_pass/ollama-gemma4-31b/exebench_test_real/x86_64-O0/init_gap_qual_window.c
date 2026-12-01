#include <stddef.h>

int parse_chars(int *dest, const char *src, int len) {
    int i;
    for (i = 0; i <= 3; i++) {
        dest[i] = -1;
    }

    i = 4;
    int j = -1;
    int count = 0;
    while (count <= 3) {
        j++;
        if (j >= len) {
            j = len;
            dest[i] = -1;
            i++;
            count++;
        } else {
            unsigned char c = (unsigned char)src[j];
            if (c == ' ') {
                continue;
            } else {
                dest[i] = (signed char)c;
                i++;
                count++;
            }
        }
    }

    return j;
}
