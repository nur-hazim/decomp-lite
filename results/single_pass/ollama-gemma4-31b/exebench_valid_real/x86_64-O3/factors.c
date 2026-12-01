#include <stdint.h>

int factorize_number(int n, int *factors) {
    int count = 0;
    int current_n = n;

    int hardcoded_divisors[] = {53, 47, 43, 41, 37, 31, 29, 23, 19, 17, 13, 11};
    for (int i = 0; i < 12; ++i) {
        int d = hardcoded_divisors[i];
        while (current_n > 0 && current_n % d == 0) {
            factors[count++] = d;
            current_n /= d;
        }
    }

    while (current_n > 0 && (current_n & 7) == 0) {
        factors[count++] = 8;
        current_n /= 8;
    }

    int mid_divisors[] = {7, 5};
    for (int i = 0; i < 2; ++i) {
        int d = mid_divisors[i];
        while (current_n > 0 && current_n % d == 0) {
            factors[count++] = d;
            current_n /= d;
        }
    }

    while (current_n > 0 && (current_n & 3) == 0) {
        factors[count++] = 4;
        current_n /= 4;
    }

    while (current_n > 0 && current_n % 3 == 0) {
        factors[count++] = 3;
        current_n /= 3;
    }

    while (current_n > 0 && (current_n & 1) == 0) {
        factors[count++] = 2;
        current_n /= 2;
    }

    if (current_n > 31) {
        int d = 11;
        while (current_n > 1) {
            if (current_n % d == 0) {
                factors[count++] = d;
                current_n /= d;
            } else if (current_n % (d + 2) == 0) {
                factors[count++] = d + 2;
                current_n /= (d + 2);
            } else {
                d += 6;
            }
        }
    }

    return count;
}
