#include <stdlib.h>

void reduce_count(double *arr, int *size, int *count) {
    int n = *size;
    int temp[n];
    int i = -1;
    int min_idx = -1;

    while (min_idx < n - 1) {
        min_idx++;
        int idx1 = min_idx + 1;
        for (int j = 0; j <= i; j++) {
            if (temp[j] != min_idx) {
                idx1 = temp[j];
            }
        }

        if (idx1 < n) {
            int idx2 = idx1 + 1;
            for (int j = 0; j <= i; j++) {
                if (temp[j] != idx1) {
                    idx2 = temp[j];
                }
            }

            if (idx2 < n && arr[idx1] == arr[idx2]) {
                i++;
                (*count)--;
                temp[i] = idx2;
            }
        }
    }
}
