#include <stddef.h>

void count_lowercase_letters(int *counts, const char *str, size_t len) {
    if (len == 0) {
        return;
    }

    const char *end = str + len;
    while (*str != '\0') {
        counts[(unsigned char)*str - 'a']++;
        str++;
        if (str == end) {
            break;
        }
    }
}
