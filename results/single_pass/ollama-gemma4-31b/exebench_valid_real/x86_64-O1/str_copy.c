#include <stddef.h>

size_t strcpy_len(char *dest, const char *src) {
    size_t len = 0;
    while (1) {
        dest[len] = src[len];
        if (src[len] == '\0') {
            return len;
        }
        len++;
    }
}
