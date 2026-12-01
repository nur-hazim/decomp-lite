#include <stddef.h>

size_t safe_strcpy(char *dest, const char *src, size_t n) {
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
    while (i < n - 1 && src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
    return i;
}
