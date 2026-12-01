#include <stddef.h>

void write_binary_repr(char *dest, int value) {
    unsigned int mask = 1;
    char *p = dest + 7;
    do {
        *p = ((value & mask) ? '1' : '0');
        mask <<= 1;
        if (p == dest) {
            break;
        }
        p--;
    } while (1);

    dest[8] = ' ';
    dest[9] = '\0';
}
