 int
median(double *data, int n, double *result)
{
    int i;
    double sum;

    if (n == 0)
        return 0;
    i = (n - 1) / 2;
    sum = data[i];
    if (i != n / 2)
        sum += data[n / 2];
    *result = sum / 2.0;
    return 0;
}
