void func0(int n, double *x, double *y, double factor) {
    int i;

    if (n <= 0 || factor == 0.0)
        return;

    for (i = 0; i < n; i++) {
        y[i] += factor * x[i];
    }
}
