#include <stddef.h>

char* format_id(char *dest, const char *src1, const char *src2) {
    char *ptr = dest;
    int i = 0;

    while (i <= 7 && src1[i] > ' ') {
        *ptr++ = src1[i++];
    }

    if (src2[0] > ' ') {
        *ptr++ = '.';
        i = 0;
        while (i <= 2 && src2[i] > ' ') {
            *ptr++ = src2[i++];
        }
    }

    *ptr = '\0';
    return dest;
}
