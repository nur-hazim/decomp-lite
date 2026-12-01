#include <stddef.h>

void append_char(char c, char *buf, int *pos) {
    if (*pos <= 99) {
        (*pos)++;
        buf[*pos] = c;
    }
}
