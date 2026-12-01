#include <stddef.h>

extern const char src_table[];
extern const char dst_table[];

void translate_string(char *str) {
    if (!str || *str == '\0') {
        return;
    }

    unsigned char current_char = (unsigned char)*str;
    while (current_char != '\0') {
        int i = 0;
        unsigned char search_char = 0x43; // 'C'

        while (1) {
            if (current_char == search_char) {
                *str = dst_table[i];
                break;
            }

            i++;
            search_char = (unsigned char)src_table[i];
            if (search_char == '\0') {
                break;
            }
        }

        str++;
        current_char = (unsigned char)*str;
    }
}
