#include <stddef.h>

void encrypt_string(char *str) {
    int shifts[3] = {3, 1, 2};
    int i = 0;
    int j = 0;

    while (str[j] != '\0') {
        str[j] = str[j] + shifts[i];
        i++;
        if (i == 3) {
            i = 0;
        }
        j++;
    }
}
