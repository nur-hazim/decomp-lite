#include <stddef.h>

char *strcpy_safe(char *dest, const char *src) {
    if (dest == NULL || src == NULL) {
        return NULL;
    }

    char *original_dest = dest;
    while ((*dest++ = *src++)) {
        /* Copy characters until the null terminator is reached */
    }

    return original_dest;
}
