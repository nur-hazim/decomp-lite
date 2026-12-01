#include <stddef.h>

void to_uppercase(char *str) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] > '`') {
            str[i] = str[i] - 32;
        }
        i++;
    }
}
