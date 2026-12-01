#include <stddef.h>

char *str_fill(char *s, char c) {
    if (*s == '\0') {
        return s;
    }

    char *p = s;
    do {
        *p++ = c;
    } while (*p != '\0');

    return s;
}
