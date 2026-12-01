#include <stddef.h>

char *strcpy(char *dest, const char *src) {
    if (dest == NULL || src == NULL) {
        return dest;
    }

    char *original_dest = dest;
    while ((*dest++ = *src++) != '\0') {
        // Continue copying until the null terminator is reached
    }

    return original_dest;
}
