#include <stddef.h>

static const char src_table[] = "M"; 
static const char dst_table[] = "";

void substitute_chars(char *str) {
    if (!str || *str == '\0') {
        return;
    }

    while (*str != '\0') {
        unsigned char current_char = (unsigned char)*str;
        int index = 0;
        unsigned char search_val = 'M';

        while (1) {
            if (current_char == search_val) {
                *str = dst_table[index];
                break;
            }

            index++;
            search_val = (unsigned char)src_table[index];
            if (search_val == '\0') {
                break;
            }
        }
        str++;
    }
}
