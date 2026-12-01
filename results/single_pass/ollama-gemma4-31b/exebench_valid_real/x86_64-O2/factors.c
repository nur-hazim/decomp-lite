#include <stdint.h>

int factorize_custom(int n, int *out) {
    int count = 0;
    int primes[] = {53, 47, 43, 41, 37, 31, 29, 23, 19, 17, 13, 11};

    for (int i = 0; i < 12; i++) {
        int p = primes[i];
        while (n > 0 && n % p == 0) {
            out[count++] = p;
            n /= p;
        }
    }

    if ((n & 7) == 0) {
        while (n > 0 && (n & 7) == 0) {
            out[count++] = 8;
            n /= 8;
        }
    }

    if ((n & 3) == 0) {
        while (n > 0 && (n & 3) == 0) {
            out[count++] = 4;
            n /= 4;
        }
    }

    if ((n & 1) == 0) {
        while (n > 0 && (n & 1) == 0) {
            out[count++] = 2;
            n /= 2;
        }
    }

    int p = 11;
    while (n > 1) {
        int found = 0;
        while (n > 0 && n % p == 0) {
            out[count++] = p;
            n /= p;
            found = 1;
        }
        while (n > 0 && n % (p + 2) == 0) {
            out[count++] = p + 2;
            n /= (p + 2);
            found = 1;
        }
        if (!found && n > 1) {
            // The assembly has a specific structure for the loop increment.
            // It increments by 6 and checks if it can divide further.
            p += 6;
        } else if (found) {
            // In the original binary, the idiv loops are nested such that 
            // they continue to check p and p+2 before moving to p+6.
            if (n <= 1) break;
            p += 6;
        } else {
            break;
        }
    }

    return count;
}
