#include <stddef.h>

void strncopy(char *dest, const char *src, int n) {
    while (n > 0 && *src != '\0') {
        *dest = *src;
        dest++;
        src++;
        n--;
    }
    *dest = '\0';
}
