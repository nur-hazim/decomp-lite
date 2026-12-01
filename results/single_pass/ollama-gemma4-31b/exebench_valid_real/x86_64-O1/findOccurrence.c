#include <stddef.h>

int count_repeated_chars(const char *str, int *index, int *count) {
    if (str == NULL) {
        return 1;
    }

    do {
        (*count)++;
        (*index)++;
    } while (str[*index] == str[*index + 1]);

    return 0;
}
