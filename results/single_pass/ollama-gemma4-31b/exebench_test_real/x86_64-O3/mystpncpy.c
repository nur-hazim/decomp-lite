#include <stddef.h>

char *bounded_strcpy(char *dest, const char *src, int n) {
    if (n <= 0) {
        *dest = '\0';
        return dest;
    }

    char *d = dest;
    const char *s = src;
    int count = 0;

    while (count < n && *s != '\0') {
        *d++ = *s++;
        count++;
    }

    *d = '\0';
    return d;
}
