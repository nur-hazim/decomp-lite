#include <stddef.h>

void convert_to_upper(char *str, int len) {
    if (len <= 0) {
        return;
    }

    char *end = str + len;
    while (str < end) {
        unsigned char c = (unsigned char)*str;
        if (c > 0x60) {
            *str = (char)(c - 0x20);
        }
        str++;
    }
}
