#include <stddef.h>

extern const char src_str[];

void build_string_from_mask(char *dest, unsigned long limit) {
    int dest_idx = 0;
    int src_idx = 0;
    unsigned char current_char = 'a';

    while (src_str[src_idx] != '\0') {
        if ((1UL << src_idx) & limit) {
            dest[dest_idx++] = current_char;
        }
        src_idx++;
        current_char = (unsigned char)src_str[src_idx];
    }

    if (dest_idx > 0) {
        dest[dest_idx] = '\0';
    } else {
        dest[0] = '0';
        dest[1] = '\0';
    }
}
