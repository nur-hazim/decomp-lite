#include <stddef.h>

void handle_character(char *str, int index, int *flag) {
    unsigned char c = (unsigned char)str[index];

    if (c >= 'a' && c <= 'z') {
        if (*flag == 1) {
            str[index] = (char)(c - 0x20);
            *flag = 0;
        }
    } else if (c >= '0' && c <= '9') {
        *flag = 0;
    } else if (c >= 'A' && c <= 'Z') {
        /* Do nothing */
    } else {
        *flag = 1;
    }
}
