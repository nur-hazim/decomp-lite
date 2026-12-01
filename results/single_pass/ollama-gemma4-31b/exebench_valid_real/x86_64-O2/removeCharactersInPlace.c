#include <stddef.h>

void str_filter(char *s, const char *filter) {
    if (s == NULL || *s == '\0') {
        if (s != NULL) {
            *s = '\0';
        }
        return;
    }

    unsigned char *src = (unsigned char *)s;
    unsigned char *dst = (unsigned char *)s;
    unsigned char c = *src;

    while (c != 0) {
        const unsigned char *f = (const unsigned char *)filter;
        int found = 0;

        while (*f != 0) {
            if (*f == c) {
                found = 1;
                break;
            }
            f++;
        }

        if (!found) {
            *dst++ = c;
        }
        c = *(++src);
    }

    *dst = '\0';
}
