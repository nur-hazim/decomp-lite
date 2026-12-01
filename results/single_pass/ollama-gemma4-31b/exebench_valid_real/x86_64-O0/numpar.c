#include <stdio.h>
#include <stdlib.h>

void count_unique_elements(double *arr, int *n_ptr, int *count_ptr) {
    int n = *n_ptr;
    int indices[n];
    int m = -1;
    int i = -1;

    while (i < n - 1) {
        i++;
        for (int j = 0; j < m; j++) {
            if (indices[j] == i) {
                i++;
            }
        }

        int k = i + 1;
        while (k < n) {
            for (int j = 0; j < m; j++) {
                if (indices[j] == k) {
                    k++;
                }
            }
            if (k >= n) break;

            double diff = arr[i] - arr[k];
            if (diff > 0.0) {
                // This represents the XOR sign-flip logic in assembly
                // which effectively checks for equality with zero.
                diff = -diff; 
            }

            if (diff == 0.0) {
                m++;
                indices[m] = k;
                (*count_ptr)--;
            }
            k++;
        }
    }
}
