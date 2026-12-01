 void sub_112c(int n, double *a, int na, double *b, int nb, double *c)
{
    int ia, ib, ic;
    double sa, sb, sc, t;
    int i;
    ia = 0;
    ib = 0;
    ic = 0;
    sa = a[0];
    sb = b[0];
    if (((sa < 0.0) != (sb < 0.0)) || (sa < sb)) {
        c[ic++] = sa - sb;
        sa = a[++ia];
        sb = b[0];
    } else {
        c[ic++] = sb - sa;
        sa = a[0];
        sb = b[++ib];
    }
    while (ia < n && ib < nb) {
        if (((sa < 0.0) != (sb < 0.0)) || (sa < sb)) {
            t = sa - sb;
            sa = a[++ia] + t;
            sb = b[ib] - t;
        } else {
            t = sb - sa;
            sa = a[ia] + t;
            sb = b[++ib] - t;
        }
        if (t != 0.0)
            c[ic++] = t;
    }
    while (ia < n)
        c[ic++] = a[ia++];
    if (sa != 0.0)
        c[ic++] = sa;
    if (sb != 0.0)
        c[ic++] = sb;
}
