 void sub_112e(double *x, int n, double *r)
{
    int i;
    r[0] = 0;
    r[1] = -1e+37;
    for (i = 0; i < n; i++)
        if (x[i] > r[1])
        {
            r[1] = x[i];
            r[0] = i;
        }
}
