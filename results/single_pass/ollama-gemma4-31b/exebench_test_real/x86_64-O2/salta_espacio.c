#include <stddef.h>

int skip_whitespace(const char *s, int limit, int *pos, int *start_pos) {
    int current = *pos;
    *start_pos = current;

    if (current >= limit) {
        return (current == limit) ? -1 : 0;
    }

    while (current < limit) {
        char c = s[current];
        if (c == ' ' || c == '\n') {
            current++;
            *pos = current;
            if (current >= limit) {
                break;
            }
        } else {
            break;
        }
    }

    return (current == limit) ? -1 : 0;
}
