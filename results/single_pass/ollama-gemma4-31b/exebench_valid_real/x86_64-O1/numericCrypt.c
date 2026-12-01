#include <stddef.h>

extern const unsigned char src_table[];
extern const unsigned char dst_table[];

void substitute_chars(char *str) {
    while (*str) {
        unsigned char c = (unsigned char)*str;
        for (int i = 0; src_table[i] != 0; i++) {
            if (c == src_table[i]) {
                *str = (char)dst_table[i];
                break;
            }
        }
        str++;
    }
}
