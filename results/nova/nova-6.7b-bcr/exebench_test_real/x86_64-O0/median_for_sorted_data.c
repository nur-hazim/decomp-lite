int func0(double f[], int n, double *avg) {
    int i, j;
    i = (n - 1) / 2;
    j = n / 2;
    if (n == 0) {
        *avg = 0;
        return 0;
    }
    if (i == j) {
        *avg = f[i];
    } else {
        *avg = (f[i] + f[j]) / 2;
    }
    return 0;
}
