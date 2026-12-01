void sub_10f9(double *x, double *y, double *z)
{
    double a = x[0] * x[3] - x[1] * x[2];
    double b = y[0] * x[3] - y[1] * x[1];
    double c = x[0] * y[1] - x[1] * y[0];
    z[0] = b / a;
    z[1] = c / a;
}
