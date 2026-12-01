#include <stddef.h>

void encrypt_string(char *str) {
    int keys[3] = {3, 1, 2};
    int i = 0;

    if (str == NULL) return;

    while (*str != '\0') {
        *str = *str + keys[i];
        i = (i + 1) % 3;
        str++;
    }
}
