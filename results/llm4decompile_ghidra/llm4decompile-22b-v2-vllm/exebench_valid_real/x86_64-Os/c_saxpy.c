void vdAdd(int n, double alpha, double *x, double *y)
{
    int i;
    if (n <= 0 || alpha == 0.0)
        return;
    for (i = 1; i <= n; i++)
        y[i-1] += alpha * x[i-1];
}
