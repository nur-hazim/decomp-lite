#include <stddef.h>

char *copy_string(char *dest, const char *src) {
    if (src == NULL) {
        return dest;
    }

    size_t i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
    return &dest[i];
}
