#include <stddef.h>

int skip_whitespace(const char *str, int length, int *pos, int *out_val) {
    int current_pos = *pos;
    *out_val = current_pos;

    while (current_pos < length) {
        char c = str[current_pos];
        if (c == ' ' || c == '\n') {
            current_pos++;
            *pos = current_pos;
            if (current_pos >= length) {
                break;
            }
        } else {
            break;
        }
    }

    if (current_pos == length) {
        return -1;
    }
    return 0;
}
