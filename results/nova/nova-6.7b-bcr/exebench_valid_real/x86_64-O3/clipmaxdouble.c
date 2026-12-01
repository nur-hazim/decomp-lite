int func0(double *a, double f, long n) {
    long i;
    for (i = 0; i < n; i++)
        if (a[i] > f)
            a[i] = f;
    return 0;
}
