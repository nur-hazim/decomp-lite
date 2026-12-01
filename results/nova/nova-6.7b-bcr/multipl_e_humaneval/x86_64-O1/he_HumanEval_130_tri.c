long *func0(long n) {
    long *p = (long *)malloc((n + 1) * sizeof(long));
    long i;
    if (p == NULL)
        return NULL;
    for (i = 0; i <= n; i++) {
        if (i == 0 || i == 1)
            *(p + i) = i;
        else
            *(p + i) = *(p + i - 1) + *(p + i - 2);
    }
    return p;
}
