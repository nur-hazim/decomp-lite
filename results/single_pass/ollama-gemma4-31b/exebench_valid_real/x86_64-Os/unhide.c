#include <stddef.h>

void transform_string(char *str) {
    int keys[] = {3, 1, 2};
    int i = 0;
    while (*str != '\0') {
        *str = *str - keys[i];
        i++;
        if (i == 3) {
            i = 0;
        }
        str++;
    }
}
