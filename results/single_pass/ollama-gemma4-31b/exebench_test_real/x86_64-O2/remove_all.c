#include <stddef.h>

void remove_character(char *str, char c) {
    char *dst = str;
    unsigned char current = (unsigned char)*str;

    while (current != 0) {
        *dst = (char)current;
        if (current != (unsigned char)c) {
            dst++;
        }
        current = (unsigned char)*++str;
    }

    *dst = '\0';
}
