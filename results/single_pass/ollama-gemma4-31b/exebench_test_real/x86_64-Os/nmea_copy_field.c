#include <stddef.h>

char *copy_until_delimiter(char *dest, const char *src, size_t len) {
    char *ptr = dest;
    char *limit = dest + len;

    while (ptr < limit) {
        if (src == NULL) {
            break;
        }
        if (ptr == NULL) {
            __builtin_trap();
        }

        unsigned char c = (unsigned char)*src;
        if (((c - 42) & 0xFD) == 0 || c == 0) {
            break;
        }

        *ptr++ = (char)c;
        src++;
    }

    *ptr = '\0';
    return ptr;
}
