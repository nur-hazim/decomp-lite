#include <stddef.h>

int skip_whitespace(char *str, int limit, int *current_pos, int *start_pos) {
    *start_pos = *current_pos;
    while (*current_pos < limit) {
        if (str[*current_pos] == ' ') {
            (*current_pos)++;
        } else if (str[*current_pos] == '\n') {
            (*current_pos)++;
        } else {
            break;
        }
    }
    if (*current_pos == limit) {
        return -1;
    }
    return 0;
}
