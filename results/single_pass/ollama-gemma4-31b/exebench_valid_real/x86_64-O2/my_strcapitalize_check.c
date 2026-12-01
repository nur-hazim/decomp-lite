#include <stddef.h>

void process_character(char *buffer, int index, int *status) {
    unsigned char c = (unsigned char)buffer[index];

    if (c >= 'a' && c <= 'z') {
        if (*status == 1) {
            buffer[index] = (char)(c - 0x20);
            *status = 0;
        }
    } else if (c >= '0' && c <= '9') {
        *status = 0;
    } else if (c >= 'A' && c <= 'Z') {
        /* Do nothing */
    } else {
        *status = 1;
    }
}
