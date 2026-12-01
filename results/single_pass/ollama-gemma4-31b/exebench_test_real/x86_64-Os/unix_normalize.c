#include <stddef.h>

void copy_and_combine(char *dest, const char *src1, const char *src2) {
    int i = 0;
    char *p = dest;

    while (i < 8) {
        char c = src1[i];
        if (c <= ' ') {
            break;
        }
        *p++ = c;
        i++;
    }

    if (src2[0] > ' ') {
        *p++ = '.';
        int j = 0;
        while (j < 3) {
            char c = src2[j];
            if (c <= ' ') {
                break;
            }
            *p++ = c;
            j++;
        }
    }

    *p = '\0';
}
