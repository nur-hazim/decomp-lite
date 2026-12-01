#include <stddef.h>

size_t custom_strcpy(char *dst, const char *src) {
    size_t len = 0;
    while (1) {
        dst[len] = src[len];
        if (src[len] == '\0') {
            break;
        }
        len++;
    }
    return len;
}
