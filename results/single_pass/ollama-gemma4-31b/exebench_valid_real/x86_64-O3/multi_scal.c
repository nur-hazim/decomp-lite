#include <stdio.h>

void sub_1160(double *a, int *b, int *c, double *d, int *e, int *f, int idx1, int idx2, double *out_val, int *out_flag) {
    int val_c1 = c[idx1];
    int val_c2 = c[idx1 + 1];
    int j = f[idx2] - 1;
    int limit_j = f[idx2 + 1] - 1;
    double sum = 0.0;

    if (val_c1 < val_c2) {
        int i = val_c1 - 1;
        int limit_i = val_c2 - 1;

        while (j < limit_j) {
            if (b[i] == e[j]) {
                sum += a[i] * d[j];
                *out_flag = 1;
                i++;
                j++;
                if (i >= limit_i) break;
            } else if (b[i] < e[j]) {
                i++;
                if (i >= limit_i) break;
            } else {
                j++;
                if (i >= limit_i) break;
            }
        }
    }

    *out_val = sum;
}
