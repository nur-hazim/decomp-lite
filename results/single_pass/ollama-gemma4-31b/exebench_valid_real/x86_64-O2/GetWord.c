#include <stddef.h>

void copy_first_word(char *dest, const char *src, int max_len) {
    while (*src != '\0' && (unsigned char)*src <= 32) {
        src++;
    }

    if (*src == '\0' || (unsigned char)*src <= 32) {
        *dest = '\0';
        return;
    }

    if (max_len <= 1) {
        *dest = '\0';
        return;
    }

    char *limit = dest + max_len - 1;
    unsigned char c = (unsigned char)*src;

    do {
        src++;
        *dest++ = c;
        c = (unsigned char)*src;
        if (c <= 32) {
            break;
        }
        if (dest == limit) {
            break;
        }
    } while (1);

    *dest = '\0';
}
