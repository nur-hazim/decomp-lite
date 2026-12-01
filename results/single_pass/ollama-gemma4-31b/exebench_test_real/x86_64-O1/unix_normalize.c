#include <stddef.h>

char *join_strings(char *dest, const char *src1, const char *src2) {
    char *p = dest;
    char *limit = dest + 8;

    while (p < limit && *src1 > ' ') {
        *p++ = *src1++;
    }
    limit = p;

    if (*src2 > ' ') {
        *limit = '.';
        char *p2 = limit + 1;
        char *limit2 = limit + 4;
        while (p2 < limit2 && *src2 > ' ') {
            *p2++ = *src2++;
        }
        if (p2 < limit2) {
            limit = p2;
        } else {
            limit = limit2;
        }
    }

    *limit = '\0';
    return dest;
}
