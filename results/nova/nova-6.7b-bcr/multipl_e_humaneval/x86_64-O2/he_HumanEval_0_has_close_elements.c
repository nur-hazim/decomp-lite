int func0(double *a, double epsilon, size_t n) {
    for (size_t i = 0; i < n; i++) {
        if (fabs(a[i] - a[i + 1]) < epsilon)
            return 1;
    }
    return 0;
}
