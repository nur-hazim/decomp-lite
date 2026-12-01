double func0(double *a, size_t n) {
    double sum = 0.0;
    double sum_abs = 0.0;
    for (size_t i = 0; i < n; i++) {
        sum += a[i];
        sum_abs += fabs(a[i] - sum / n);
    }
    return sum_abs / n;
}
