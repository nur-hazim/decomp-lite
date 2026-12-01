#include <stddef.h>

int skip_whitespace(const char *str, int limit, int *current_pos, int *out_pos) {
    int pos = *current_pos;
    *out_pos = pos;

    if (pos >= limit) {
        return (pos == limit) ? -1 : 0;
    }

    while (pos < limit) {
        char c = str[pos];
        if (c == ' ' || c == '\n') {
            pos++;
            *current_pos = pos;
            *out_pos = pos;
        } else {
            break;
        }
    }

    return (pos == limit) ? -1 : 0;
}
