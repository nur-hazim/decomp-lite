#include <stddef.h>

int count_consecutive_chars(const char *str, int *pos, int *count) {
    if (str == NULL) {
        return 1;
    }

    while (1) {
        (*count)++;
        (*pos)++;
        if (str[*pos] != str[*pos + 1]) {
            return 0;
        }
    }
}
