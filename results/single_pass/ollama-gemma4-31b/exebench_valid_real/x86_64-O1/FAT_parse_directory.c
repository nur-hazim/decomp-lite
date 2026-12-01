#include <stddef.h>

long long find_escaped_segment(const char *str, size_t len, size_t *pos1, size_t *pos2) {
    size_t i = *pos1;

    while (i < len) {
        if (str[i] == '\\') {
            break;
        }
        i++;
        *pos1 = i;
    }

    if (i >= len) {
        if (i == len) {
            return 0;
        }
        // If i > len, the assembly continues to the second part of the function.
    } else {
        // Found a backslash at index i
        goto found_backslash;
    }

    // This part is reached if i > len initially
    goto found_backslash;

found_backslash:
    if (i == len) {
        return 0;
    }

    *pos1 = i + 1;
    size_t j = i + 2;
    *pos2 = j;

    while (j < len) {
        if (str[j] == '\\') {
            break;
        }
        j++;
        *pos2 = j;
    }

    return (long long)(j - *pos1);
}
