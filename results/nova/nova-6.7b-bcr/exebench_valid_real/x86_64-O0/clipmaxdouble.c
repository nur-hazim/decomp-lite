int func0(double *a, double val, size_t n) {
    size_t i = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > val)
            a[i] = val;
    }
    return 0;
}
