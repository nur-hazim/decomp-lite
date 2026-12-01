#include <stddef.h>

void reverse_string(char *str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    int half_len = len / 2;
    for (int i = 0; i < half_len; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}
