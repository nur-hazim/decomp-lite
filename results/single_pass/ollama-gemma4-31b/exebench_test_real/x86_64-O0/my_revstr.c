#include <stddef.h>

void reverse_string(char *str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    int j = 0;
    while (j < len / 2) {
        char temp = str[j];
        str[j] = str[len - j - 1];
        str[len - j - 1] = temp;
        j++;
    }
}
