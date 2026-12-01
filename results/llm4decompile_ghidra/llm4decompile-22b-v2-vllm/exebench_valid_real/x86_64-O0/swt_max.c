void max(double *data, int n, double *max)
{
    int i;
    *max = data[0];
    for (i = 1; i < n; i++) {
        if (data[i] > *max)
            *max = data[i];
    }
}
