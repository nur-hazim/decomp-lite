#include <stddef.h>

void compute_lis_lengths(int *a, int *b, int n) {
    if (n <= 1) {
        return;
    }

    for (int i = 0; i < n - 1; ++i) {
        for (int j = i; j >= 0; --j) {
            if (a[j] < a[i + 1]) {
                if (b[j] >= b[i + 1]) {
                    b[i + 1] = b[j] + 1;
                }
            }
        }
    }
}
