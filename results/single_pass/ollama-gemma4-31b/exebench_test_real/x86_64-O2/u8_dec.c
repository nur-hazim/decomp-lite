#include <stddef.h>

void find_utf8_start(const unsigned char *data, int *index) {
    int start_index = *index;
    
    *index = start_index - 1;
    if ((*index < 0) || (data[*index] & 0xC0) != 0x80) {
        return;
    }

    *index = start_index - 2;
    if ((*index < 0) || (data[*index] & 0xC0) != 0x80) {
        return;
    }

    *index = start_index - 3;
    if ((*index < 0) || (data[*index] & 0xC0) == 0x80) {
        *index = start_index - 4;
    } else {
        *index = start_index - 3;
    }
}
