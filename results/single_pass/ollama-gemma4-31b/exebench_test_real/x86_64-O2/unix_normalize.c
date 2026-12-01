#include <stddef.h>

void format_identifier(char *dest, const char *src1, const char *src2) {
    char *p = dest;
    const char *s1 = src1;
    const char *s2 = src2;

    while (*s1 > ' ' && p < dest + 8) {
        *p++ = *s1++;
    }

    if (*s2 > ' ') {
        *p++ = '.';
        char *limit = p + 3;
        while (*s2 > ' ' && p < limit) {
            *p++ = *s2++;
        }
    }

    *p = '\0';
}
