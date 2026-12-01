#include <stddef.h>

int append_char(char *str, char c, int capacity) {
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

    if (capacity - 1 > len) {
        str[len] = c;
        str[len + 1] = '\0';
        return 1;
    }

    return 0;
}
