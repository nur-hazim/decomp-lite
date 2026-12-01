void FUN_0010116e(double *a, int *b, int *c, double *d, int *e, int *f, int g, int h, double *i, int *j)
{
    int k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;
    double ab;
    k = c[g] - 1;
    l = f[h] - 1;
    m = c[g + 1] - 1;
    n = f[h + 1] - 1;
    ab = 0;
    while (k < m && l < n) {
        if (k < m && l < n) {
            if (b[k] == e[l]) {
                ab += a[k] * d[l];
                k++;
                l++;
                *j = 1;
            } else if (b[k] < e[l]) {
                k++;
            } else {
                l++;
            }
        }
    }
    *i = ab;
}
