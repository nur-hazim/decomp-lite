double func0(double (*f)(double), double a, double b, long n) {
    double *x;
    double sum = 0.0;
    long i;

    if (n == 0)
        return 0.0;

    x = Chebyshev_nodes(a, b, n);
    for (i = 1; i < n; i++)
        if (x[i] > x[i - 1])
            x[i] = x[i - 1];

    for (i = 0; i < n; i++)
        sum += f(x[i]);

    sum *= (b - a) / 2.0;

    free(x);
    return sum;
}
