#include <stddef.h>

char *strcpy_to_end(char *dest, char *src) {
    if (src == NULL) {
        return dest;
    }

    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }

    *dest = '\0';
    return dest;
}
