#include <stddef.h>

void str_remove_char(char *str, int len, char c) {
    if (str == NULL || len == 0) {
        return;
    }

    if (len < 0) {
        str[0] = '\0';
        return;
    }

    int write_index = 0;
    char *src_ptr = str;
    char *end_ptr = str + len;

    while (src_ptr < end_ptr) {
        char current_char = *src_ptr;
        if (current_char == '\0') {
            break;
        }
        if (current_char != c) {
            str[write_index++] = current_char;
        }
        src_ptr++;
    }

    str[write_index] = '\0';
}
