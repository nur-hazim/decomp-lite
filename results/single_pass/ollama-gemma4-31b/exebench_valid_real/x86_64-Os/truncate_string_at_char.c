#include <stddef.h>

char *replace_char_with_null(char *str, char c) {
    char *p = str;
    while (*p != '\0') {
        if (*p == c) {
            *p = '\0';
        }
        p++;
    }
    return str;
}
