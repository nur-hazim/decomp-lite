void func0(double *x, int *n, double *fx, int *m, double *F) {
    int i, j, k;
    *F = 0;
    for (i = 0; i < *m; i++) {
        k = 0;
        for (j = 0; j < *n; j++) {
            if (fx[i] > x[j] && fx[i] < x[j + 1]) {
                k++;
            } else if (fx[i] < x[j] && fx[i] > x[j + 1]) {
                k--;
            }
        }
        *F += (double)k / *n;
    }
    *F /= *m;
}
