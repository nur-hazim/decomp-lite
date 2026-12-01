 int sub_10f9(double *x, int n, double *r) {
    int i, j;
    double s;
    if (n == 0) {
        *r = 0.0;
        return 0;
    }
    i = (n - 1) / 2;
    j = n / 2;
    s = x[i] + x[j];
    if (i == j)
        *r = s;
    else
        *r = 0.5 * s;
    return 0;
}
