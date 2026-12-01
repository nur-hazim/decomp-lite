#include <stddef.h>

void reverse_string(char *str) {
    if (str == NULL || *str == '\0') {
        return;
    }

    int len = 0;
    while (str[len + 1] != '\0') {
        len++;
    }

    if (len <= 0) {
        return;
    }

    int i = 0;
    int j = len;
    while (i < j) {
        char temp_right = str[j];
        char temp_left = str[i];
        str[j] = temp_left;
        str[i] = temp_right;
        i++;
        j--;
    }
}
