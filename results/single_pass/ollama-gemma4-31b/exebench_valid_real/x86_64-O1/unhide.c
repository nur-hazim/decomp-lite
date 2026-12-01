#include <stddef.h>

void decrypt_string(char *str) {
    int key[3] = {3, 1, 2};
    int i = 0;

    while (*str != '\0') {
        *str -= (unsigned char)key[i];
        i++;
        if (i == 3) {
            i = 0;
        }
        str++;
    }
}
