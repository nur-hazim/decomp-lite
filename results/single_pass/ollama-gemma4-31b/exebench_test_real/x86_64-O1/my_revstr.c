#include <stddef.h>

void reverse_string(char *s) {
    if (!s || *s == '\0') {
        return;
    }

    int len = 0;
    while (s[len] != '\0') {
        len++;
    }

    if (len <= 1) {
        return;
    }

    int mid = len / 2;
    int i = 0;
    int j = len - 1;

    while (i < mid) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}
