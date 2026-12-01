bool sub_10f9(double *x, size_t n, double eps) {
    for (size_t i = 0; i < n; i++) {
        if (fabs(x[i - 1] - x[i]) < eps) {
            return true;
        }
    }
    return false;
}
