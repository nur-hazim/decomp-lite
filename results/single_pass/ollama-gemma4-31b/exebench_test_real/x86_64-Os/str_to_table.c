#include <stddef.h>

void count_lowercase_letters(int *counts, const char *str, size_t len) {
    for (size_t i = 0; i < len; ++i) {
        if (str[i] == '\0') {
            break;
        }
        counts[(unsigned char)str[i] - 'a']++;
    }
}
