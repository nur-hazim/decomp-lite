#include <stddef.h>

int parse_integer(const char *str, int *out) {
    *out = 0;
    if (!str) return 0;

    char first_char = str[0];
    int is_negative = (first_char == '-');
    int multiplier = 1;

    if (str[1] != '\0') {
        multiplier = 1;
        const char *ptr = str + 2;
        while (*ptr != '\0') {
            multiplier *= 10;
            ptr++;
        }
        // The assembly loop actually calculates multiplier as 10^(length of string from index 2)
        // but the logic is slightly different. Let's refine:
        int temp_mult = 1;
        const char *p = str + 2;
        while (p[-1] != '\0') { // This is a bit weird, let's use a standard loop
            // The assembly does: mult=1; while(str[ptr++] != 0) mult *= 10;
            // But it checks the char before incrementing.
        }
    }

    // Let's rewrite the multiplier logic to match the assembly exactly
    multiplier = 1;
    if (str[1] != '\0') {
        int m = 1;
        const char *p = str + 2;
        while (1) {
            m *= 10;
            p++;
            if (p[-1] == '\0') break;
        }
        multiplier = m;
    } else {
        multiplier = 1;
    }

    int index = is_negative ? 1 : 0;
    char c = str[index];

    if (c == '\0') {
        if (is_negative) {
            *out = -(*out);
        }
        return 1;
    }

    while (1) {
        if (c < '0' || c > '9') return 0;

        int digit = c - '0';

        if (index > 0) {
            multiplier /= 10;
        }

        *out += digit * multiplier;

        index++;
        c = str[index];
        if (c == '\0') break;
    }

    if (is_negative) {
        *out = -(*out);
    }

    return 1;
}
