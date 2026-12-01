uchar sub_10f9(double *x, int n, double *r) {
    int i, j;
    i = (n - 1) / 2;
    j = n / 2;
    if (n == 0) {
        *r = 0.0;
        return 0;
    }
    if (i == j) {
        *r = x[i];
    } else {
        *r = (x[i] + x[j]) / 2.0;
    }
    return 0;
}
