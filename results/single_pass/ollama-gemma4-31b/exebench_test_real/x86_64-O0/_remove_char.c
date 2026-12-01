#include <stddef.h>

void remove_character(char *str, char target) {
    char *read_ptr = str;
    char *write_ptr = str;

    while (*read_ptr != '\0') {
        *write_ptr = *read_ptr;
        if (*write_ptr != target) {
            write_ptr++;
        }
        read_ptr++;
    }
    *write_ptr = '\0';
}
