void sub_10f9(double *x, double *y, double *z)
{
    double t1 = x[0] * x[3] - x[2] * x[1];
    z[0] = (y[0] * x[3] - y[1] * x[2]) / t1;
    z[1] = (y[1] * x[0] - y[0] * x[1]) / t1;
}
