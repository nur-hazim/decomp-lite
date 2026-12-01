#include <stddef.h>

size_t remove_chars(char *str1, const char *str2) {
    if (str1 == NULL) {
        return 0;
    }

    char *src = str1;
    char *dst = str1;

    while (*src != '\0') {
        char c = *src;
        const char *p2 = str2;
        int found = 0;

        while (*p2 != '\0') {
            if (*p2 == c) {
                found = 1;
                break;
            }
            p2++;
        }

        if (!found) {
            *dst++ = c;
        }
        src++;
    }

    *dst = '\0';
    return (size_t)(dst - str1);
}
