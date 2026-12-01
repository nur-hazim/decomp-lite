#include <stddef.h>

int str_remove_chars(char *src, const char *needle) {
    char *dest = src;
    char *p_src = src;

    while (*p_src != '\0') {
        char c = *p_src;
        const char *p_needle = needle;
        int found = 0;

        while (*p_needle != '\0') {
            if (*p_needle == c) {
                found = 1;
                break;
            }
            p_needle++;
        }

        if (!found) {
            *dest++ = c;
        }
        p_src++;
    }

    *dest = '\0';
    return (int)(dest - src);
}
