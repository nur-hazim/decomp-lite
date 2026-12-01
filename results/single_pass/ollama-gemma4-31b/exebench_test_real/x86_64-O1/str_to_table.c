#include <stddef.h>

void count_lowercase_frequencies(int *counts, const char *str, size_t len) {
    if (len == 0) {
        return;
    }

    const char *ptr = str;
    const char *end = str + len;

    while (ptr < end) {
        unsigned char c = (unsigned char)*ptr;
        if (c == 0) {
            break;
        }
        counts[c - 'a']++;
        ptr++;
    }
}
