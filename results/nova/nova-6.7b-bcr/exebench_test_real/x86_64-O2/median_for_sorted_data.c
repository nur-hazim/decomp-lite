int func0(double f[], int n, double *sum) {
    int i;

    if (n == 0)
        return 0;

    *sum = f[n / 2] * 0.5;
    for (i = 0; i < n / 2; i++)
        *sum += f[i];
    *sum *= TWO_PI;

    return 0;
}
