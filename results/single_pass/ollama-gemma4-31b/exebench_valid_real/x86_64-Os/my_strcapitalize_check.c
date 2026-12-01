#include <stddef.h>

void process_character(char *buffer, int index, int *status) {
    unsigned char c = (unsigned char)buffer[index];

    if (c >= 'a' && c <= 'z') {
        if (*status == 1) {
            buffer[index] = c - ('a' - 'A');
            *status = 0;
        }
    } else if (c >= '0' && c <= '9') {
        *status = 0;
    } else if (c >= 'A' && c <= 'Z') {
        /* No change to status or character */
    } else {
        *status = 1;
    }
}
