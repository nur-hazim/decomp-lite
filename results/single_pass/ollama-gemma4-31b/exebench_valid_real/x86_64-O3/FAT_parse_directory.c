#include <stddef.h>

size_t parse_escaped_segment(const char *str, size_t limit, size_t *current_pos, size_t *next_pos) {
    size_t i = *current_pos;

    while (i < limit && str[i] != '\\') {
        i++;
        *current_pos = i;
    }

    if (i >= limit) {
        return 0;
    }

    size_t start = i + 1;
    size_t j = i + 2;
    *current_pos = start;
    *next_pos = j;

    while (j < limit && str[j] != '\\') {
        j++;
        *next_pos = j;
    }

    return j - start;
}
