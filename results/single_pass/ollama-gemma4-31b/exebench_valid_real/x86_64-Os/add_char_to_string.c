#include <stddef.h>

int append_char(char *str, char c, size_t size) {
    if (str == NULL) {
        return 0;
    }

    size_t len = 0;
    while (str[len] != '\0') {
        len++;
    }

    if (len < size) {
        str[len] = c;
        str[len + 1] = '\0';
        return 1;
    }

    return 0;
}
