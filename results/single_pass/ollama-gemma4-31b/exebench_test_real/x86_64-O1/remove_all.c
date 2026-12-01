#include <stddef.h>

void remove_char(char *str, char target) {
    char *dst = str;
    if (*str != '\0') {
        char c = *str;
        while (c != '\0') {
            *dst = c;
            if (c != target) {
                dst++;
            }
            str++;
            c = *str;
        }
    }
    *dst = '\0';
}
