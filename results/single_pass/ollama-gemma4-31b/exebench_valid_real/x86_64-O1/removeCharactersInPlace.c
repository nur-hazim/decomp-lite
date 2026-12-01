#include <stddef.h>

void str_remove_chars(char *src, const char *filter) {
    if (*src == '\0') {
        *src = '\0';
        return;
    }

    char *dst = src;
    while (*src != '\0') {
        char c1 = *src;
        int found = 0;
        const char *p2 = filter;

        while (*p2 != '\0') {
            if (*p2 == c1) {
                found = 1;
                break;
            }
            p2++;
        }

        if (!found) {
            *dst = c1;
            dst++;
        }
        src++;
    }
    *dst = '\0';
}
