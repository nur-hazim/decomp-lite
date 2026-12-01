#include <stdio.h>

void calculate_weighted_sum(double *a, int *b, int *c, double *d, int *e, int *f, int idx_c, int idx_f, double *result, int *found) {
    double sum = 0.0;
    int v3 = c[idx_c] - 1;
    int v6 = f[idx_f] - 1;
    int *ptr_c = &c[idx_c + 1];
    int *ptr_f = &f[idx_f + 1];

    while (1) {
        if (*ptr_c - 1 <= v3) {
            break;
        }
        if (*ptr_f - 1 <= v6) {
            break;
        }

        if (e[v6] == b[v3]) {
            sum += a[v3] * d[v6];
            *found = 1;
            v3++;
            v6++;
        } else if (v6 > v3) {
            v6++;
        } else {
            v3++;
        }
    }

    *result = sum;
}
