void func0(double *a, int n, double *avg, int mode) {
    double sum = 0.0;
    double sum2 = 0.0;
    int i;

    for (i = 0; i < n; i++) {
        sum += a[i];
        sum2 += a[i] * a[i];
    }

    avg[0] = sum / n;
    avg[1] = sum2 / n;
    avg[2] = sum2 / (n - 1);
}
