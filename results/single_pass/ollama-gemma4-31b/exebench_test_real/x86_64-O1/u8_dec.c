#include <stddef.h>

void skip_utf8_continuation_bytes(const char *buffer, int *index) {
    int original_index = *index;
    
    *index = original_index - 1;
    if (((unsigned char)buffer[original_index - 1] & 0xC0) != 0x80) {
        return;
    }

    *index = original_index - 2;
    if (((unsigned char)buffer[original_index - 2] & 0xC0) != 0x80) {
        return;
    }

    *index = original_index - 3;
    if (((unsigned char)buffer[original_index - 3] & 0xC0) == 0x80) {
        *index = original_index - 4;
    } else {
        *index = original_index - 3;
    }
}
