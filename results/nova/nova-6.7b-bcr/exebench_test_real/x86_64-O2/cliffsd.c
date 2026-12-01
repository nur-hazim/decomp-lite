void func0(double *a, int *n, double *b, int *m, double *c) {
    int i, j, k;
    *c = 0;
    for (i = 0; i < *m; i++) {
        k = 0;
        for (j = 0; j < *n; j++) {
            if (b[i] > a[j])
                k++;
            else if (b[i] < a[j])
                k--;
        }
        *c += (double)k / *n;
    }
    *c /= *m;
}
