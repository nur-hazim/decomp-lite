#include <stddef.h>

int append_char(char *str, int n, char c) {
    if (str == NULL) {
        return 0;
    }

    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    if (n - 1 > len) {
        str[len] = c;
        str[len + 1] = '\0';
        return 1;
    }

    return 0;
}
