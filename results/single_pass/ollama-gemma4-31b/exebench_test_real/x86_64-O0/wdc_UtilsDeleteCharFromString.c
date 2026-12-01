#include <stddef.h>

void remove_character(char *str, int len, char c) {
    if (str == NULL || len == 0) {
        return;
    }

    int i = 0;
    int count = 0;

    while (i < len && str[i] != '\0') {
        if (str[i] != c) {
            str[count] = str[i];
            count++;
        }
        i++;
    }

    str[count] = '\0';
}
