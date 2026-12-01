#include <stddef.h>

int parse_unsigned_int(const char *str, int *out_val) {
    int i = 0;
    *out_val = 0;

    while (str[i] != '\0') {
        if (str[i] > '9' || str[i] <= '/') {
            return 1;
        }

        *out_val = (*out_val * 10) + (str[i] - '0');
        i++;
    }

    return 0;
}
