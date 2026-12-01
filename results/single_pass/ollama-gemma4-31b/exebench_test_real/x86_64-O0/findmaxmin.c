#include <stdio.h>

void get_min_max_digits(int n, int *max_digit, int *min_digit) {
    *max_digit = -1;
    *min_digit = 10;

    while (n != 0) {
        int rem = n % 10;

        if (rem > *max_digit) {
            *max_digit = rem;
        }

        if (rem < *min_digit) {
            *min_digit = rem;
        }

        n /= 10;
    }
}
