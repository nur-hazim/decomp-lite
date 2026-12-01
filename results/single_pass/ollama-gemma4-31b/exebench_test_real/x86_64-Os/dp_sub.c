#include <stddef.h>

void calculate_lds_lengths(int *a, int *b, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i; j >= 0; j--) {
            if (a[i + 1] < a[j]) {
                if (b[j] >= b[i + 1]) {
                    b[i + 1] = b[j] + 1;
                }
            }
        }
    }
}
