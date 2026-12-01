#include <stddef.h>

void remove_char(char *str, int len, char c) {
    if (str == NULL || len == 0) {
        return;
    }

    if (len < 0) {
        str[0] = '\0';
        return;
    }

    int j = 0;
    for (int i = 0; i < len && str[i] != '\0'; i++) {
        if (str[i] != c) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}
