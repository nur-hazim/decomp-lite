#include <stddef.h>

size_t find_backslash_segment(const char *str, size_t len, size_t *start, size_t *end) {
    size_t i = *start;

    while (i < len) {
        if (str[i] == '\\') {
            break;
        }
        i++;
        *start = i;
    }

    if (i >= len) {
        return 0;
    }

    *start = i + 1;
    size_t j = i + 2;
    while (j < len) {
        *end = j;
        if (str[j] == '\\') {
            break;
        }
        j++;
    }

    if (j >= len || str[j] == '\\') {
        *end = j;
    }

    return *end - *start;
}
