#include <stddef.h>

void remove_char(char *str, int c) {
    char *ptr = str;
    char *dest = str;

    while (*ptr != '\0') {
        char current = *ptr;
        ptr++;
        *dest = current;
        if (*dest != (char)c) {
            dest++;
        }
    }
    *dest = '\0';
}
