#include <stddef.h>

void remove_chars(char *str, const char *filter) {
    char *dst = str;
    char *src = str;

    while (*src != '\0') {
        char c = *src;
        const char *f = filter;
        int found = 0;

        while (*f != '\0') {
            if (*f == c) {
                found = 1;
                break;
            }
            f++;
        }

        if (!found) {
            *dst = c;
            dst++;
        }
        src++;
    }
    *dst = '\0';
}
