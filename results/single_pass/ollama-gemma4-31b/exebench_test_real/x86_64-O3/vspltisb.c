#include <stddef.h>

void fill_buffer(char *dest, char value) {
    for (int i = 0; i < 16; ++i) {
        dest[i] = value;
    }
}
