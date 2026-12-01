#include <stddef.h>

void strncopy(char *dest, const char *src, int n) {
    if (n <= 0) {
        *dest = '\0';
        return;
    }

    char *end = dest + n;
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
        if (dest == end) {
            break;
        }
    }
    *dest = '\0';
}
