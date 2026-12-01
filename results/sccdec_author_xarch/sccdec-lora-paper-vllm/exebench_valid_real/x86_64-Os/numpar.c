 void sub_114c(double *x, int *n, int *k) {
    int i, j, m;
    int indx[*n];
    double d;
    m = -1;
    for (i = 0; i < *n - 1; i++) {
        for (j = i + 1; j < *n; j++) {
            if (indx[m] != i) {
                m++;
                indx[m] = i;
            }
            if (indx[m] != j) {
                m++;
                indx[m] = j;
            }
            d = x[i] - x[j];
            if (d < 0.0 || d == 0.0) {
                (*k)--;
                indx[m] = j;
            }
        }
    }
}
