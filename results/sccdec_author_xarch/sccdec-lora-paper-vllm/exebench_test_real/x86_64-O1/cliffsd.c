 void sub_10f9(double *x, int *n, double *f, int *k, double *result)
{
    int i, j;
    double tmp;
    *result = 0.0;
    for (i = 0; i < *k; i++)
    {
        tmp = 0.0;
        for (j = 0; j < *n; j++)
        {
            if (x[j] < f[i])
            {
                tmp--;
            }
            else if (x[j] > f[i])
            {
                tmp++;
            }
        }
        *result += tmp / (double)(*k);
    }
    *result /= (double)(*n);
}
