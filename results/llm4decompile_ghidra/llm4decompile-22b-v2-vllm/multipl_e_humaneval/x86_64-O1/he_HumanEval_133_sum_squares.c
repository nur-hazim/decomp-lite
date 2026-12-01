size_t
sum_squares(double *x, size_t n)
{
    size_t i, s = 0;
    for (i = 0; i < n; i++)
        s += (size_t)ceil(x[i]) * (size_t)ceil(x[i]);
    return s;
}
