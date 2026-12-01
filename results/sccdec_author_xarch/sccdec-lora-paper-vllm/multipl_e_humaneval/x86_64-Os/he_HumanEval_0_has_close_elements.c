uchar sub_10f9(double *x, uchar n, double eps) {
    uchar i;
    for (i = 0; i < n; i++) {
        if (fabs(x[i - 1] - x[i]) < eps) {
            return 1;
        }
    }
    return 0;
}
