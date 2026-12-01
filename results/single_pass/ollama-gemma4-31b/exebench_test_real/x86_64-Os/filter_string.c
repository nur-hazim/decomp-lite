#include <stddef.h>

size_t str_filter(char *str, const char *filter) {
    char *src = str;
    char *dst = str;

    while (*src != '\0') {
        char current_char = *src;
        const char *f = filter;
        int found = 0;

        while (*f != '\0') {
            if (*f == current_char) {
                found = 1;
                break;
            }
            f++;
        }

        if (!found) {
            *dst = current_char;
            dst++;
        }
        src++;
    }

    *dst = '\0';
    return (size_t)(dst - str);
}
