#include <stddef.h>

void append_char(char c, char *buffer, int *index) {
    if (*index <= 99) {
        (*index)++;
        buffer[*index] = c;
    }
}
