int func0(double x, double *y, int *iflag) {
    if (x < 0.0) {
        *iflag = 1;
        return 1;
    }
    if (x <= 1.0)
        *y = x * (1.0 + a[0] * x + a[1] * x * x);
    else if (x <= 2.0)
        *y = a[2] * x * x * x + a[3] * x * x + a[4] * x;
    else
        *y = x * x * x;
    *iflag = 0;
    return 0;
}
