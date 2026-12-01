#include <stddef.h>

void bounded_strcpy(char *dest, const char *src, int n) {
    if (n <= 0) {
        *dest = '\0';
        return;
    }

    char *end = dest + n;
    while (*src != '\0' && dest < end) {
        *dest = *src;
        dest++;
        src++;
    }

    *dest = '\0';
}
