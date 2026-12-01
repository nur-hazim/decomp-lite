#include <stddef.h>

void remove_char(char *str, size_t len, char c) {
    if (str == NULL || len == 0) {
        return;
    }

    size_t i = 0;
    size_t j = 0;

    while (i < len) {
        char current = str[i];
        if (current == '\0') {
            break;
        }
        if (current != c) {
            str[j] = current;
            j++;
        }
        i++;
    }

    str[j] = '\0';
}
