#include <stddef.h>

size_t find_escaped_segment(const char *str, size_t len, size_t *idx1, size_t *idx2) {
    size_t i = *idx1;

    if (i >= len) {
        return 0;
    }

    while (i < len) {
        if (str[i] == '\\') {
            break;
        }
        i++;
        *idx1 = i;
        if (i == len) {
            return 0;
        }
    }

    if (i >= len) {
        return 0;
    }

    size_t first_pos = i + 1;
    *idx1 = first_pos;

    size_t j = i + 2;
    *idx2 = j;

    while (j < len) {
        if (str[j] == '\\') {
            break;
        }
        j++;
        *idx2 = j;
        if (j >= len) {
            break;
        }
    }

    return j - first_pos;
}
