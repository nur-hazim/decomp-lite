#include <stddef.h>

int fetch_and_decrement(const unsigned char *table, int *index) {
    int current_index = *index;
    if ((unsigned int)current_index <= 0x63) {
        unsigned char value = table[current_index];
        *index = current_index - 1;
        return (int)value;
    }
    return -1;
}
