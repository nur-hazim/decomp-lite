#include <stddef.h>

void copy_token(char *dest, const char *src, int len) {
    while (*src > 0 && (unsigned char)*src <= 32) {
        src++;
    }

    if ((unsigned char)*src <= 32) {
        *dest = '\0';
        return;
    }

    if (len <= 1) {
        *dest = '\0';
        return;
    }

    char *limit = dest + len - 1;
    unsigned char c = (unsigned char)*src;

    while (1) {
        *dest = (char)c;
        dest++;
        src++;
        c = (unsigned char)*src;

        if (c <= 32 || dest == limit) {
            break;
        }
    }

    *dest = '\0';
}
