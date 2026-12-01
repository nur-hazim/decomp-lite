void sub_112e(double *x, double *y, double *z)
{
    int i;
    for (i = 0; i < 3; i++) {
        y[i] = x[i];
    }
    for (i = 0; i < 3; i++) {
        z[i] = x[i + 3];
    }
}
