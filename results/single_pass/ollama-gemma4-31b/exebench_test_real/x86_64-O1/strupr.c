#include <stddef.h>

char *str_toupper(char *s) {
    if (s == NULL) {
        return NULL;
    }

    unsigned char *p = (unsigned char *)s;
    if (*p == '\0') {
        return s;
    }

    while (1) {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 32;
        }
        p++;
        if (*p == '\0') {
            break;
        }
    }

    return s;
}
