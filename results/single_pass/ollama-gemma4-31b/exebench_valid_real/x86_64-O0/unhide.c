#include <stddef.h>

void decode_string(char *str) {
    int keys[3] = {3, 1, 2};
    int i = 0;
    int j = 0;

    while (str[j] != '\0') {
        str[j] = str[j] - keys[i];
        i++;
        if (i == 3) {
            i = 0;
        }
        j++;
    }
}
