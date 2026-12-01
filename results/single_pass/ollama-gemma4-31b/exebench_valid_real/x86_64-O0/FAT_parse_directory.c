#include <stddef.h>

long find_token_length(const char *str, size_t len, size_t *start_pos, size_t *end_pos) {
    while (*start_pos < len) {
        if (str[*start_pos] == '\\') {
            break;
        }
        (*start_pos)++;
    }

    if (*start_pos >= len) {
        return 0;
    }

    (*start_pos)++;
    if (*start_pos >= len) {
        return 0;
    }

    *end_pos = *start_pos + 1;
    while (*end_pos < len) {
        if (str[*end_pos] == '\\') {
            break;
        }
        (*end_pos)++;
    }

    return (long)(*end_pos - *start_pos);
}
