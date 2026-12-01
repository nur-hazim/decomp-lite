#include <stddef.h>

void apply_cipher(char *str) {
    int keys[3] = {3, 1, 2};
    int i = 0;

    while (*str != '\0') {
        *str = (char)(*str + keys[i]);
        i++;
        if (i == 3) {
            i = 0;
        }
        str++;
    }
}
