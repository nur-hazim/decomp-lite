#include <stddef.h>

char *strcpy(char *dest, const char *src) {
    if (*src == '\0') {
        *dest = '\0';
        return dest;
    }

    size_t i = 0;
    unsigned char c = (unsigned char)*src;
    while (c != '\0') {
        dest[i] = c;
        i++;
        c = (unsigned char)src[i];
    }
    dest[i] = '\0';

    return dest;
}
