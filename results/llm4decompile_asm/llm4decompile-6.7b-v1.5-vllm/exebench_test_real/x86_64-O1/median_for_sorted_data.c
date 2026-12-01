int sub_10f9(double *x, int n, double *r)
{
    int i;
    double sum = 0.0;

    for (i = 0; i < n; i++)
        sum += x[i];

    *r = sum / (n / 2);

    return 0;
}
