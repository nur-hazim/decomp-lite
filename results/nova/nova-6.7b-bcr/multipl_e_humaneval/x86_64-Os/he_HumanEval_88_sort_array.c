long *func0(long *a, long n) {
    long *b, *c, *t, i, j, k;

    if (n == 0)
        return NULL;
    b = func0(a, n / 2);
    if (b == NULL)
        return NULL;
    c = (long *)malloc(n * sizeof(long));
    if (c == NULL)
        return NULL;
    t = c;
    i = a[0];
    j = a[n - 1];
    for (k = 1; k <= n; k++) {
        if (i <= j) {
            *t++ = i;
            for (i = a[k]; i <= j; i++)
                ;
            i--;
        } else {
            *t++ = j;
            for (j = a[k - 2]; j >= i; j--)
                ;
            j++;
        }
    }
    return c;
}
