#include <stddef.h>

void remove_char(char *str, char c) {
    if (!str || *str == '\0') {
        if (str) {
            *str = '\0';
        }
        return;
    }

    char *src = str;
    char *dest = str;
    unsigned char current = (unsigned char)*src;

    while (current != '\0') {
        *dest = (char)current;
        if (current != (unsigned char)c) {
            dest++;
        }
        src++;
        current = (unsigned char)*src;
    }

    *dest = '\0';
}
