 int sub_10f9(double *x, int n, double *r) {
    int i;
    double s;
    if (n == 0) {
        s = 0.0;
    } else {
        i = n / 2;
        if (i * 2 == n - 1) {
            s = x[i];
        } else {
            s = x[i] + x[i + 1];
        }
    }
    *r = s * 0.5;
    return 0;
}
