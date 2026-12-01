#include <stddef.h>

char *str_fill(char *str, char c) {
    if (str == NULL || *str == '\0') {
        return str;
    }

    char *p = str;
    while (*p != '\0') {
        *p = c;
        p++;
    }

    return str;
}
