#include <stddef.h>

void calculate_ranks(double *data, int *n_ptr, int *count_ptr) {
    int n = *n_ptr;
    if (n <= 0) {
        return;
    }

    int temp[n];
    int r8 = -1;
    int r13 = 0;

    while (r13 < n) {
        int edi = r13;
        for (int i = 0; i <= r8; i++) {
            if (temp[i] == edi) {
                edi++;
            }
        }

        r13 = edi + 1;
        if (r13 >= n) {
            break;
        }

        double val_edi = data[edi];
        int edx = r13;
        while (edx < n) {
            int actual_edx = edx;
            for (int i = 0; i <= r8; i++) {
                if (temp[i] == actual_edx) {
                    actual_edx++;
                }
            }

            if (actual_edx < n && val_edi <= data[actual_edx]) {
                r8++;
                (*count_ptr)--;
                temp[r8] = actual_edx;
                edx = actual_edx + 1;
            } else {
                edx++;
            }
        }
    }
}
