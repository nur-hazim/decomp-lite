#include <stddef.h>

char *replace_char_with_null(char *str, char c) {
    char *ptr = str;
    while (*ptr != '\0') {
        if (*ptr == c) {
            *ptr = '\0';
        }
        ptr++;
    }
    return str;
}
