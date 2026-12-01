#include <stddef.h>

void reverse_string(char *str) {
    if (str == NULL) {
        return;
    }

    char *ptr = str;
    while (*ptr != '\0') {
        ptr++;
    }
    ptr--;

    while (str < ptr) {
        char temp = *str;
        *str = *ptr;
        *ptr = temp;
        str++;
        ptr--;
    }
}
