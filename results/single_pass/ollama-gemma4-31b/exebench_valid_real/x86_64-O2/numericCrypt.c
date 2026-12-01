#include <stddef.h>

extern const char src_table[];
extern const char dst_table[];

void substitute_chars(char *str) {
    if (str == NULL) {
        return;
    }

    unsigned char current_char = (unsigned char)*str;
    while (current_char != 0) {
        int i = 0;
        unsigned char search_val = 0x4f; // Optimized first element of src_table

        while (1) {
            if (current_char == search_val) {
                str[i] = dst_table[i];
                break;
            }
            i++;
            search_val = (unsigned char)src_table[i];
            if (search_val == 0) {
                break;
            }
        }

        str++;
        current_char = (unsigned char)*str;
    }
}
