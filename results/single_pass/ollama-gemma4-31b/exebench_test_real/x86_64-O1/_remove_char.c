#include <stddef.h>

void remove_char(char *s, char c) {
    if (!s || *s == '\0') {
        if (s) *s = '\0';
        return;
    }

    char *dst = s;
    while (*s != '\0') {
        if (*s != c) {
            *dst = *s;
            dst++;
        } else {
            *dst = *s;
        }
        s++;
    }
    *dst = '\0';
}
