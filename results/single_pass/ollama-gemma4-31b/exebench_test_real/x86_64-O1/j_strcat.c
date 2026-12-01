#include <stddef.h>

char *strcpy_custom(char *dest, const char *src) {
    if (src == NULL) {
        return dest;
    }

    while (*src != '\0') {
        *dest++ = *src++;
    }

    *dest = '\0';
    return dest;
}
