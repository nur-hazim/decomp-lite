#include <stddef.h>

void process_character(char *buffer, int index, int *state) {
    unsigned char c = (unsigned char)buffer[index];

    if (c >= 'a' && c <= 'z') {
        if (*state == 1) {
            buffer[index] = (char)(c - 0x20);
            *state = 0;
        }
    } else if (c >= '0' && c <= '9') {
        *state = 0;
    } else if (c >= 'A' && c <= 'Z') {
        /* Do nothing */
    } else {
        *state = 1;
    }
}
