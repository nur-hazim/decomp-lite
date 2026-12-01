#include <stddef.h>

extern const char src_table[];
extern const char dst_table[];

void translate_string(char *str) {
    if (str == NULL || *str == '\0') {
        return;
    }

    while (*str != '\0') {
        unsigned char current_char = (unsigned char)*str;
        int index = 0;
        unsigned char search_char = 0x4f; // 'O'

        while (1) {
            if (current_char == search_char) {
                *str = dst_table[index];
                break;
            }

            index++;
            search_char = (unsigned char)src_table[index];
            if (search_char == '\0') {
                break;
            }
        }
        str++;
    }
}
