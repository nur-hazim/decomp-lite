void func0(double *a, int *n, double *b, int *m, double *x) {
    int i, j;
    int k;

    *x = 0.0;
    for (i = 0; i < *m; i++) {
        k = 0;
        for (j = 0; j < *n; j++) {
            if (b[i] < a[i * *n + j])
                k--;
            else if (b[i] > a[i * *n + j])
                k++;
        }
        *x += k;
    }
    *x = *x / *m;
}
