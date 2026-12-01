#include <stddef.h>

void reverse_string(char *str) {
    if (str == NULL || *str == '\0') {
        return;
    }

    int len = 1;
    while (str[len] != '\0') {
        len++;
    }

    int mid = len / 2;
    if (len <= 1) {
        return;
    }

    int i = 0;
    int j = len - 1;
    while (i < mid) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}
