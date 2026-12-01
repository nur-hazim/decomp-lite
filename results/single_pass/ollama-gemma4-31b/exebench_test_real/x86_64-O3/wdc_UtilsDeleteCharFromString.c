#include <stddef.h>

void remove_char(char *str, int len, char c) {
    if (str == NULL || len == 0) {
        return;
    }

    if (len < 0) {
        str[0] = '\0';
        return;
    }

    int write_idx = 0;
    for (int read_idx = 0; read_idx < len; read_idx++) {
        char current = str[read_idx];
        if (current == '\0') {
            break;
        }
        if (current != c) {
            str[write_idx++] = current;
        }
    }
    str[write_idx] = '\0';
}
