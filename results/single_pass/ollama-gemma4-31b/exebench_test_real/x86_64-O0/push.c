#include <stddef.h>

void add_to_buffer(int c, char *buffer, int *index) {
    if (*index <= 99) {
        (*index)++;
        buffer[*index] = (char)c;
    }
}
