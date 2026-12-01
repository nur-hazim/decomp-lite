#include <stddef.h>

void count_alphabet_occurrences(int *counts, const char *str, size_t limit) {
    size_t i = 0;
    while (i < limit && str[i] != '\0') {
        int index = (int)(unsigned char)str[i] - 'a';
        counts[index]++;
        i++;
    }
}
