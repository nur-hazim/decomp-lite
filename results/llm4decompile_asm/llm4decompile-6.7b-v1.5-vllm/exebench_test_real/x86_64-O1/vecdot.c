void sub_112e(double *ret, double *x, double *y, size_t n)
{
    *ret = 0.0;
    for(size_t i = 0; i < n; i++)
        *ret += x[i] * y[i];
}
