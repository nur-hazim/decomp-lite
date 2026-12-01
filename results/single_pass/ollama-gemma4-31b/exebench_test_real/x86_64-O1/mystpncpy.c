#include <stddef.h>

char *safe_strncpy(char *dest, const char *src, int n) {
    if (n <= 0) {
        *dest = '\0';
        return dest;
    }

    char *limit = dest + n;
    char *p = dest;

    while (p < limit && *src != '\0') {
        *p++ = *src++;
    }

    *p = '\0';
    return p;
}
