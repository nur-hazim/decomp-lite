#include <stddef.h>

void remove_character(char *str, char c) {
    char *current_src = str;
    char *dst = str;

    while (*current_src != '\0') {
        char current_char = *current_src;
        *dst = current_char;
        if (*dst != c) {
            dst++;
        }
        current_src++;
    }
    *dst = '\0';
}
