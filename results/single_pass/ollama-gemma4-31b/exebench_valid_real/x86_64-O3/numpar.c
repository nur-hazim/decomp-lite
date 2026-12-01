#include <stddef.h>

void count_unique(double *data, int *n_ptr, int *count_ptr) {
    int n = *n_ptr;
    if (n <= 0) {
        return;
    }

    int buffer[n];
    int buf_idx = -1;

    for (int i = 0; i < n; ) {
        for (int k = 0; k <= buf_idx; k++) {
            if (buffer[k] == i) {
                i++;
            }
        }

        if (i >= n) {
            break;
        }

        for (int j = i + 1; j < n; ) {
            for (int k = 0; k <= buf_idx; k++) {
                if (buffer[k] == j) {
                    j++;
                }
            }

            if (j >= n) {
                break;
            }

            if (data[i] == data[j]) {
                buffer[++buf_idx] = j;
                (*count_ptr)--;
                break;
            }
            j++;
        }
        i++;
    }
}
