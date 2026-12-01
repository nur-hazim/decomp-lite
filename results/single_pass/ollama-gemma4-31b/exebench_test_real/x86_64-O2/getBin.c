#include <stddef.h>

void val_to_bin(int val, char *str) {
    str[5] = '\0';
    int mask = 0x10;
    char *ptr = str;
    char *end = str + 5;

    while (ptr != end) {
        char c = ((val & mask) != 0) ? '1' : '0';
        ptr++;
        mask >>= 1;
        ptr[-1] = c;
    }
}
