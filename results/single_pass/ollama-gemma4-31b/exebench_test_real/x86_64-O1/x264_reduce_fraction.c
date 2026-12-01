#include <stddef.h>

void simplify_fraction(int *numerator, int *denominator) {
    if (numerator == NULL || denominator == NULL) {
        return;
    }

    int a = *numerator;
    int b = *denominator;

    if (a == 0 || b == 0) {
        return;
    }

    int temp_a = a;
    int temp_b = b;
    int gcd;

    int rem = temp_a % temp_b;
    if (rem == 0) {
        gcd = temp_b;
    } else {
        int current_divisor = temp_b;
        int current_remainder = rem;
        while (current_remainder != 0) {
            int next_remainder = current_divisor % current_remainder;
            current_divisor = current_remainder;
            current_remainder = next_remainder;
        }
        gcd = current_divisor;
    }

    *numerator = a / gcd;
    *denominator = b / gcd;
}
