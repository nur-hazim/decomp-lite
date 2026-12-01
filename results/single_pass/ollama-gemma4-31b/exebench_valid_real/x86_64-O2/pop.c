#include <stddef.h>

int get_char(unsigned char *buf, int *pos) {
    int current_pos = *pos;
    if (current_pos > 99) {
        return -1;
    }
    int value = (unsigned char)buf[current_pos];
    *pos = current_pos - 1;
    return value;
}
