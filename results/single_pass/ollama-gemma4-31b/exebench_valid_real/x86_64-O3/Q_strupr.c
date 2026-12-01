#include <stddef.h>

void string_to_uppercase(char *s) {
    if (s == NULL || *s == '\0') {
        return;
    }

    unsigned char *p = (unsigned char *)s;
    unsigned char c = *p;

    while (c != 0) {
        if (c >= 'a' && c <= 'z') {
            c -= 32;
            *p = c;
            p++;
            c = *p;
        } else {
            p++;
            c = *p;
        }
    }
}
