void multiply_bottom_right_submatrix(const double *a, const double *b, double *res) {
    res[4] = a[4] * b[4] + a[5] * b[7];
    res[5] = a[4] * b[5] + a[5] * b[8];
    res[7] = a[7] * b[4] + a[8] * b[7];
    res[8] = a[7] * b[5] + a[8] * b[8];
}
