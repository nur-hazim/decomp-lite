#include <stddef.h>

int count_consecutive_chars(const unsigned char *str, int *index, int *count) {
    if (str == NULL) {
        return 1;
    }

    while (1) {
        (*count)++;
        (*index)++;
        if (str[*index] != str[*index + 1]) {
            return 0;
        }
    }
}
