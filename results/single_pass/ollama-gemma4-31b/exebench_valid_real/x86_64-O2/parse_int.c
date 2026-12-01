#include <stddef.h>

int parse_integer(const char *str, int *out) {
    if (!str || !out) return 0;

    *out = 0;
    int power_of_10 = 1;

    if (str[1] != '\0') {
        int p = 1;
        int j = 2;
        do {
            p *= 10;
            j++;
        } while (str[j - 1] != '\0');
        power_of_10 = p;
    }

    int is_negative = (str[0] == '-');
    int i = is_negative ? 1 : 0;
    int result = 0;

    while (str[i] != '\0') {
        if (str[i] >= '0' && str[i] <= '9') {
            result += (str[i] - '0') * power_of_10;
            power_of_10 /= 10;
            i++;
        } else {
            return 0;
        }
    }

    if (is_negative) {
        result = -result;
    }

    *out = result;
    return 1;
}
