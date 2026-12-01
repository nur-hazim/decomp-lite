void func0(int n, double *a, double *b) {
    int i, j;
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j++)
            b[i * n + j] += a[i * n + j] * a[(i - 1) * n + j];
}
