#include <stddef.h>

void compute_lis_lengths(int *arr, int *lis, int n) {
    if (n <= 1) {
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        int current_val = arr[i + 1];
        for (int j = i; j >= 0; j--) {
            if (arr[j] < current_val) {
                if (lis[j] >= lis[i + 1]) {
                    lis[i + 1] = lis[j] + 1;
                }
            }
        }
    }
}
