#include <stddef.h>

void simplify_fraction(int *a, int *b) {
    if (a == NULL || b == NULL) {
        return;
    }

    int val_a = *a;
    int val_b = *b;

    if (val_a == 0 || val_b == 0) {
        return;
    }

    int rem = val_a % val_b;
    while (rem != 0) {
        int temp = val_b;
        val_b = rem;
        val_a = temp;
        rem = val_a % val_b;
    }

    int gcd = val_b;
    *a = *a / gcd;
    *b = *b / gcd;
}
