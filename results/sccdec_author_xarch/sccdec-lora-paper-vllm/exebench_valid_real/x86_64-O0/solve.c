 void sub_10f9(double *x, double *y, double *z) {
    double t1, t2, t3;
    t1 = x[0] * x[3] - x[1] * x[2];
    t2 = y[0] * x[3] - y[1] * x[2];
    t3 = x[0] * y[1] - x[1] * y[0];
    z[0] = t2 / t1;
    z[1] = t3 / t1;
}
