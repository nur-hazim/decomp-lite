#include <stddef.h>

void simplify_fraction(int *numerator, int *denominator) {
    int n = *numerator;
    int d = *denominator;

    if (n == 0 || d == 0) {
        return;
    }

    int a = n;
    int b = d;
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }

    int gcd = a;
    *numerator = n / gcd;
    *denominator = d / gcd;
}
