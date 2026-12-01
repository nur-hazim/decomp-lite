void sub_116e(double *r, double *x, int n)
{
    int i;
    double s1 = 0.0, s2 = 0.0;
    for (i = 0; i < 2*n; i += 2) {
 s1 += x[i];
 s2 += x[i+1];
    }
    r[0] = s1 / n;
    r[1] = s2 / n;
}
