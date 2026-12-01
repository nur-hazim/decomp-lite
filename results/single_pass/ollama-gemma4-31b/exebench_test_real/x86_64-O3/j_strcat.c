#include <stddef.h>

char *copy_string(char *dest, const char *src) {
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
