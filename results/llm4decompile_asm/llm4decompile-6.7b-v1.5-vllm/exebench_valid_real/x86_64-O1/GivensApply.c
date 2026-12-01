void sub_112e(double *x, double *y, double a, double b)
{
    *y = *x * b - *y * a;
    *x = *x * a + *y * b;
}
