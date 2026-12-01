#include <stddef.h>

void remove_chars(char *src, const char *pattern) {
    char *dest = src;
    while (*src != '\0') {
        char c = *src;
        int found = 0;
        for (const char *p = pattern; *p != '\0'; p++) {
            if (*p == c) {
                found = 1;
                break;
            }
        }

        if (!found) {
            *dest++ = c;
        }
        src++;
    }
    *dest = '\0';
}
