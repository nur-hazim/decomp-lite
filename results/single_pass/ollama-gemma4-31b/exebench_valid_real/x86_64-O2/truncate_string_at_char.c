#include <stddef.h>

char *str_clear_char(char *s, char target) {
    if (*s == '\0') {
        return s;
    }

    char *p = s;
    while (*p != '\0') {
        if (*p == target) {
            *p = '\0';
        }
        p++;
    }

    return s;
}
