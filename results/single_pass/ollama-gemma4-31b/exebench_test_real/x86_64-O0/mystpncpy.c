#include <stddef.h>

char *strncpy_bounded(char *dest, const char *src, int n) {
    int i = 0;
    while (i < n && *src != '\0') {
        *dest = *src;
        dest++;
        src++;
        i++;
    }
    *dest = '\0';
    return dest;
}
