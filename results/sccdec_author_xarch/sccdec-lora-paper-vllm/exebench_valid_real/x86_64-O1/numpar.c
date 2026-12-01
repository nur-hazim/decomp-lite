 void sub_114e(double *x, int *n, int *k) {
    int i, j, l;
    int indx[*n];
    double d;
    for (i = -1; i < *n - 1; i++) {
        for (j = i + 1; j < *n; j++) {
            d = x[j] - x[i];
            if (d < 0) {
                for (l = 0; l < i; l++) {
                    if (indx[l] == j) {
                        j++;
                    }
                }
                for (l = 0; l < i; l++) {
                    if (indx[l] == i) {
                        i++;
                    }
                }
                indx[i] = j;
                *k = *k - 1;
            } else if (d == 0) {
                i++;
                indx[i] = j;
                *k = *k - 1;
            }
        }
    }
}
