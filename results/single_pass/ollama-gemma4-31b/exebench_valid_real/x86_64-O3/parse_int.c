#include <stddef.h>

int parse_integer(const char *s, int *out) {
    *out = 0;
    char first_char = s[0];
    int is_negative = (first_char == '-');
    
    int power_of_10 = 1;
    if (s[1] != '\0') {
        for (int i = 2; s[i] != '\0'; i++) {
            power_of_10 *= 10;
        }
        power_of_10 *= 10;
    }

    int sum = 0;
    int i = is_negative;
    while (s[i] != '\0') {
        int val = s[i] - '0';
        if (val < 0 || val > 9) {
            return 0;
        }

        if (i != 0) {
            power_of_10 /= 10;
        }
        sum += val * power_of_10;
        i++;
    }

    if (is_negative) {
        sum = -sum;
    }
    *out = sum;
    return 1;
}
