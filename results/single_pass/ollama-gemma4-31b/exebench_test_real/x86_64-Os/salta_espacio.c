#include <stddef.h>

int skip_whitespace(const char *str, int limit, int *index, int *start_index) {
    *start_index = *index;
    while (*index < limit && (str[*index] == ' ' || str[*index] == '\n')) {
        (*index)++;
    }
    return (*index == limit) ? -1 : 0;
}
