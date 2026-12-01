#include <stddef.h>

void simplify(int *n, int *d) {
    if (n == NULL || d == NULL) return;

    int a = *n;
    int b = *d;

    if (a == 0 || b == 0) {
        return;
    }

    int temp_a = a;
    int temp_b = b;
    while (temp_b != 0) {
        int remainder = temp_a % temp_b;
        temp_a = temp_b;
        temp_b = remainder;
    }
    int gcd = temp_a;

    *n = a / gcd;
    *d = b / gcd;
}
