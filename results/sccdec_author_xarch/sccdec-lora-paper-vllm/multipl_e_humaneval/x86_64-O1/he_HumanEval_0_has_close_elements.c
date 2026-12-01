 int sub_10f9(double *x, size_t n, double eps) {
    size_t i;
    for (i = 0; i < n; i++) {
        if (fabs(x[i - 1] - x[i]) < eps) {
            return 1;
        }
    }
    return 0;
}
