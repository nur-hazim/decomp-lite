void FUN_0010112e(double *a, int *b, int *c, double *d, int *e, int *f, int g, int h, double *i, int *j)
{
    int k, l, m, n, o, p, q, r;
    double s;
    k = c[g];
    l = c[g + 1];
    m = f[h];
    n = f[h + 1];
    o = m - 1;
    p = k - 1;
    s = 0;
    while (k < l - 1 && o < n - 1)
    {
        q = b[p];
        r = e[o];
        if (q == r)
        {
            s += a[p] * d[o];
            p++;
            o++;
            *j = 1;
        }
        else if (q < r)
        {
            p++;
        }
        else
        {
            o++;
        }
    }
    *i = s;
}
