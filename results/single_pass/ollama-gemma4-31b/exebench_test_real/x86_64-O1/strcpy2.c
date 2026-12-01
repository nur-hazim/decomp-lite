#include <stddef.h>

char *strcpy_safe(char *dest, const char *src) {
    if (dest == NULL || src == NULL) {
        return dest;
    }

    size_t i = 0;
    while (1) {
        char c = src[i];
        dest[i] = c;
        i++;
        if (c == '\0') {
            break;
        }
    }

    return dest;
}
