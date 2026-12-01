void func0(double *x, int *n, double *fx, int *m, double *xbar) {
    int i, j;
    *xbar = 0.0;
    for (i = 0; i < *m; i++) {
        for (j = 0; j < *n; j++) {
            if (x[j] < fx[i])
                break;
            if (x[j] > fx[i])
                j--;
        }
        *xbar += (double)(j + 1) / *m;
    }
}
