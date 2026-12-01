#include <stddef.h>

unsigned char fetch_and_decrement(unsigned char *buffer, int *index) {
    unsigned char result = 0xff;
    int current_index = *index;

    if (current_index <= 99 && current_index >= 0) {
        result = buffer[current_index];
        *index = current_index - 1;
    }

    return result;
}
