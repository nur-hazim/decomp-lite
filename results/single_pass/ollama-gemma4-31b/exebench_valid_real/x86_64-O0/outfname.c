#include <stddef.h>

void replace_last_char_with_s(char *str) {
    while (*str != '\0') {
        str++;
    }
    str--;
    *str = 's';
}
