#include <stdio.h>

int parse_integer(const char *str, int *result) {
    int i = 0;
    int v = 1;
    char delim = 0;
    *result = 0;

    int has_minus = (str[i] == '-');
    if (has_minus) {
        i++;
    }

    for (int j = 1; str[j] != delim; j++) {
        v *= 10;
    }

    while (str[i] != delim) {
        int digit = str[i] - '0';
        if (digit < 0 || digit > 9) {
            *result = 0;
            return 0;
        }
        *result += v * digit;
        v /= 10;
        i++;
    }

    if (has_minus) {
        *result = -(*result);
    }

    return 1;
}
