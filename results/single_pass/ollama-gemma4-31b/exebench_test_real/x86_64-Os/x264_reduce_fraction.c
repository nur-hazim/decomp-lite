#include <stddef.h>

void simplify_fraction(int *num, int *den) {
    int n = *num;
    int d = *den;

    if (n == 0 || d == 0) {
        return;
    }

    int a = n;
    int b = d;
    while (1) {
        int rem = a % b;
        if (rem == 0) {
            break;
        }
        a = b;
        b = rem;
    }

    int gcd = b;
    *num = n / gcd;
    *den = d / gcd;
}
