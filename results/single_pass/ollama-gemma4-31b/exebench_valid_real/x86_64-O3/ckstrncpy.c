#include <stddef.h>

size_t strlcpy_custom(char *dest, const char *src, int n) {
    if (n <= 0 || src == NULL) {
        if (dest != NULL) {
            *dest = '\0';
        }
        return 0;
    }

    if (dest == NULL) {
        return 0;
    }

    size_t i = 0;
    while (i < (size_t)(n - 1) && src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
    return i;
}
