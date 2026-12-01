#include <stddef.h>

void copy_first_word(char *dst, const char *src, size_t len) {
    while (*src != '\0' && (unsigned char)*src <= 32) {
        src++;
    }

    if (*src == '\0' || (unsigned char)*src <= 32 || len <= 1) {
        *dst = '\0';
        return;
    }

    char *end = dst + len - 1;
    unsigned char c = (unsigned char)*src;
    while (1) {
        *dst++ = (char)c;
        if (dst == end) {
            break;
        }
        src++;
        c = (unsigned char)*src;
        if (c <= 32) {
            break;
        }
    }
    *dst = '\0';
}
