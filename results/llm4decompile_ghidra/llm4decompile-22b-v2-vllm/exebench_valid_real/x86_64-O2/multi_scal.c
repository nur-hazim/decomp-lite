void FUN_00101160(double *a, int *b, int *c, double *d, int *e, int *f, int g, int h, double *i, int *j)
{
    int k, l, m, n, o, p, q, r;
    double s;
    k = c[g];
    l = c[g + 1];
    m = f[h];
    n = f[h + 1];
    o = e[m - 1];
    p = b[k - 1];
    q = 0;
    s = 0;
    while((k < (l - 1)) && (m < (n - 1))) {
        if(p == o) {
            s += a[k - 1] * d[m - 1];
            k += 1;
            m += 1;
            *j = 1;
            p = b[k - 1];
            o = e[m - 1];
        } else {
            if(p < o) {
                k += 1;
                p = b[k - 1];
            } else {
                m += 1;
                o = e[m - 1];
            }
        }
    }
    *i = s;
}
