#include <stddef.h>

char *copy_until_delimiter(char *dest, const char *src, int n) {
    while (n > 0 && src != NULL && dest != NULL && *src != '\0' && *src != ',' && *src != '*') {
        *dest = *src;
        dest++;
        src++;
        n--;
    }

    if (dest != NULL) {
        *dest = '\0';
    }

    return dest;
}
