#include <stdio.h>

void convert_to_base5(int n, char *buf) {
    int original_n = n;
    if (n < 0) {
        n = -n;
    }

    while (n > 0) {
        int q = n / 5;
        // The assembly calculates a value based on the remainder of n divided by 5.
        // Specifically, it computes: char_val = (n - 10 * (n / 5)) + '0'
        // This is an unusual transformation but follows the provided machine logic.
        int rem_transformed = n - (10 * q);
        *buf = (char)(rem_transformed + '0');
        buf++;
        n = q;
    }

    if (original_n < 0) {
        *buf = '-';
        buf++;
    }

    *buf = '\0';
}
