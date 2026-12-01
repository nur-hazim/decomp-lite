#include <stddef.h>

int get_buffer_value(const unsigned char *buffer, int *index) {
    int current_index = *index;
    if (current_index <= 99) {
        unsigned char value = buffer[current_index];
        *index = current_index - 1;
        return (int)value;
    }
    return -1;
}
