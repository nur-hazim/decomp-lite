#include <stddef.h>

void process_character(char *str, int index, int *flag) {
    char c = str[index];

    if (c >= 'a' && c <= 'z') {
        if (*flag == 1) {
            str[index] = c - 32;
            *flag = 0;
        }
    } else if (c >= '0' && c <= '9') {
        *flag = 0;
    } else if (!(c >= 'A' && c <= 'Z')) {
        *flag = 1;
    }
}
