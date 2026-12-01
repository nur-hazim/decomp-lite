void FUN_001010f9(double *x, int *n, double *y, int *m, double *r)
{
    int i, j, s;
    *r = 0.;
    for (i = 0; i < *m; i++)
    {
        s = 0;
        for (j = 0; j < *n; j++)
        {
            if (y[i] > x[j]) s--;
            if (y[i] < x[j]) s++;
        }
        *r += (double) s / (double) *m;
    }
    *r /= (double) *n;
}
