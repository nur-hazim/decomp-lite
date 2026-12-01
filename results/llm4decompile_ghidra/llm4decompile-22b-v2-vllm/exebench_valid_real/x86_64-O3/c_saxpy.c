void vscale(double *a, double *b, double c, int n)
{
    int i;

    if (n <= 0 || c == 0.0)
        return;

    for (i = 1; i <= n; i++)
        b[i - 1] += c * a[i - 1];
}
