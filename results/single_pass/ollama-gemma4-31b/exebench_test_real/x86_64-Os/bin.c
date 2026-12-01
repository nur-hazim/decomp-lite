#include <stddef.h>

void write_binary_string(char *out, unsigned char val) {
    unsigned int mask = 1;
    for (int i = 7; i >= 0; i--) {
        out[i] = (val & mask) ? '1' : '0';
        mask <<= 1;
    }
    out[8] = ' ';
    out[9] = '\0';
}
