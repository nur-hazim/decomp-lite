#include <stddef.h>

void remove_char(char *s, char c) {
    char *dst = s;
    while (*s != '\0') {
        char current = *s++;
        *dst = current;
        if (current != c) {
            dst++;
        }
    }
    *dst = '\0';
}
