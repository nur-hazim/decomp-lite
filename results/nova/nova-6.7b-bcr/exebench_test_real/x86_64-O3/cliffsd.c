void func0(double *a, int *m, double *b, int *n, double *x) {
    int i, j, k;
    double sum;

    *x = 0.0;
    for (i = 0; i < *n; i++) {
        sum = 0.0;
        for (j = 0; j < *m; j++)
            sum += a[i * *m + j] * b[j];
        *x += sum / *m;
    }
    *x /= *n;
}
