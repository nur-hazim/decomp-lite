#include <stdint.h>

int is_hamming_number(int n, int *counts) {
    counts[0] = 0;
    counts[1] = 0;
    counts[2] = 0;

    if (n % 2 != 0) {
        if (n % 3 != 0) {
            if (n % 5 != 0) {
                return 1;
            }
        }
    }

    while (n > 1) {
        if (n % 2 == 0) {
            counts[0]++;
            n /= 2;
        } else if (n % 3 == 0) {
            counts[1]++;
            n /= 3;
        } else if (n % 5 == 0) {
            counts[2]++;
            n /= 5;
        } else {
            break;
        }
    }

    if (n == 1) {
        return 0;
    } else {
        return 1;
    }
}
