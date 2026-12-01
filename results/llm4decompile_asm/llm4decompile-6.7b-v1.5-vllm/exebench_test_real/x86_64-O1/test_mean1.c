void sub_112e(double *r, double *x, int n)
{
    int i;
    double s1, s2;

    s1 = 0.0;
    s2 = 0.0;
    for (i = 0; i < n; i++) {
 s1 += x[2 * i];
 s2 += x[2 * i + 1];
    }
    r[0] = s1 / n;
    r[1] = s2 / n;
}
