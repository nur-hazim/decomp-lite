#include <stdio.h>

void compute_weighted_sum(double *a, int *b, int *c, double *d, int *e, int *f, int unused, int idx1, int idx2, double *out_sum, int *out_found) {
    int val_c1 = c[idx1];
    int k = f[idx2] - 1;

    if (c[idx1 + 1] <= val_c1) {
        *out_sum = 0.0;
        return;
    }

    double sum = 0.0;
    int i = val_c1 - 1;

    while (i < c[idx1 + 1] - 1) {
        if (f[idx2 + 1] - 1 <= k) {
            break;
        }

        if (b[i] == e[k]) {
            sum += a[i] * d[k];
            i++;
            k++;
            *out_found = 1;
        } else if (b[i] >= e[k]) {
            k++;
        } else {
            i++;
        }
    }

    *out_sum = sum;
}
