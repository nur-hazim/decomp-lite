#include <stddef.h>

void remove_chars(char *src, const char *filter) {
    char *dst = src;
    while (*src != '\0') {
        int found = 0;
        const char *f = filter;
        while (*f != '\0') {
            if (*src == *f) {
                found = 1;
                break;
            }
            f++;
        }

        if (!found) {
            *dst = *src;
            dst++;
        }
        src++;
    }
    *dst = '\0';
}
