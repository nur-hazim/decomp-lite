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
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}
