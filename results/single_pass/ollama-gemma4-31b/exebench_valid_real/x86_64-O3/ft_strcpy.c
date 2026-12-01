#include <stddef.h>

char *strcpy(char *dest, const char *src) {
    if (*src == '\0') {
        *dest = '\0';
        return dest;
    }

    size_t i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';

    return dest;
}
