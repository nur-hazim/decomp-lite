#include <stddef.h>

int parse_integer(const char *str, int *result) {
    if (str == NULL || result == NULL) {
        return 0;
    }

    *result = 0;
    char first_char = str[0];
    int is_negative = (first_char == '-');

    int power = 1;
    for (int i = 1; str[i] != '\0'; i++) {
        power *= 10;
    }

    int index = is_negative ? 1 : 0;
    int current_power = power;

    while (str[index] != '\0') {
        int digit = str[index] - '0';
        if (digit < 0 || digit > 9) {
            return 0;
        }

        if (index != 0) {
            current_power /= 10;
        }

        *result += digit * current_power;
        index++;
    }

    if (is_negative) {
        *result = -(*result);
    }

    return 1;
}
