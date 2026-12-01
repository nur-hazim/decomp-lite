#include <stddef.h>

char *copy_line(char *dest, const char *src, int n) {
    int i = 0;
    while (i < n - 1 && *src != '\0' && *src != '\n' && *src != '\r') {
        dest[i] = *src;
        i++;
        src++;
    }
    dest[i] = '\0';

    if (*src == '\r') {
        src++;
    }
    if (*src == '\n') {
        src++;
    }

    return src;
}
