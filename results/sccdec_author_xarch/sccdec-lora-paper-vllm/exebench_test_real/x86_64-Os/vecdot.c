 double sub_112c(double *p, double *x, double *y, long n) {
    long i;
    double s;
    s = 0.0;
    for (i = 0; i < n; i++)
        s += x[i] * y[i];
    *p = s;
    return s;
}
