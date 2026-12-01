#include <stddef.h>

char *replace_char_with_null(char *str, char c) {
    if (!str || *str == '\0') {
        return str;
    }

    char *p = str;
    while (*p != '\0') {
        if (*p == c) {
            *p = '\0';
        }
        p++;
    }

    return str;
}
