#include <stddef.h>

char *strncpy_safe(char *dest, const char *src, int n) {
    if (n <= 0) {
        *dest = '\0';
        return dest;
    }

    char *d = dest;
    char *limit = dest + n;

    while (*src != '\0' && d < limit) {
        *d++ = *src++;
    }

    *d = '\0';
    return d;
}
