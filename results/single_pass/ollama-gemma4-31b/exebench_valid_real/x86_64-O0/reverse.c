#include <stddef.h>

void reverse_string(char *str) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }

    int j = 0;
    i--;
    while (j < i) {
        char temp = str[j];
        str[j] = str[i];
        str[i] = temp;
        j++;
        i--;
    }
}
