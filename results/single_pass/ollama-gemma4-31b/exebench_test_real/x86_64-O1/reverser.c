#include <stddef.h>

void reverse_string(char *str) {
    if (str == NULL || str[0] == '\0') {
        return;
    }

    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    if (len <= 1) {
        return;
    }

    int half_len = len / 2;
    for (int i = 0; i < half_len; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}
