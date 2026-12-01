#include <limits.h>

void find_min_max_digits(int n, int *max_digit, int *min_digit) {
    *max_digit = -1;
    *min_digit = 10;

    while (n != 0) {
        int digit = n % 10;
        if (digit > *max_digit) {
            *max_digit = digit;
        }
        if (digit < *min_digit) {
            *min_digit = digit;
        }
        n /= 10;
    }
}
