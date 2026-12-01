#include <stddef.h>

int append_char_if_short(char *str, int n, char fill) {
    if (str == NULL) {
        return 0;
    }

    int len = 0;
    if (str[0] != '\0') {
        len = 1;
        while (str[len] != '\0') {
            len++;
        }
    }

    if (n - 1 > len) {
        str[len] = fill;
        str[len + 1] = '\0';
        return 1;
    }

    return 0;
}
