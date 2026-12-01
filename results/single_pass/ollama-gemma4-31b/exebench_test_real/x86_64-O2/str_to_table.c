#include <stddef.h>

void count_lowercase_frequencies(int *counts, const char *str, size_t len) {
    if (len == 0) {
        return;
    }

    const char *end = str + len;
    while (str < end) {
        char c = *str;
        if (c == '\0') {
            break;
        }
        counts[(unsigned char)c - 'a']++;
        str++;
    }
}
