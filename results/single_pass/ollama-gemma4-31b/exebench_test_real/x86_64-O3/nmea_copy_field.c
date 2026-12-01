#include <stddef.h>

char *strcopy_filtered(char *dest, const char *src, int len) {
    if (len <= 0 || src == NULL || dest == NULL) {
        if (dest != NULL) {
            *dest = '\0';
        }
        return dest;
    }

    char *current_dest = dest;
    char *limit = dest + len;

    while (current_dest < limit) {
        unsigned char c = (unsigned char)*src;
        if (c == '\0' || ((c - 42) & 0xFD) == 0) {
            break;
        }
        *current_dest++ = *src++;
    }

    *current_dest = '\0';
    return current_dest;
}
