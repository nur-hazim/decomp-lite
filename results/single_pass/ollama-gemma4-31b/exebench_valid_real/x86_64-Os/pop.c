#include <stddef.h>

unsigned char fetch_and_decrement(unsigned char *buffer, int *index) {
    unsigned char result = 0xFF;
    int current_idx = *index;

    if (current_idx <= 99) {
        result = buffer[current_idx];
        *index = current_idx - 1;
    }

    return result;
}
