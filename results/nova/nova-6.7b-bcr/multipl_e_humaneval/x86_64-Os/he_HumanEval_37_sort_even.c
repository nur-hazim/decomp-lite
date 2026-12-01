static long *func0(long *a, long n, long *(*f)(long *, long),
                     long *(*g)(long *, long), long *(*h)(long *, long)) {
    long *b, *c, *d, i, j, k;

    if (n == 0)
        return NULL;
    b = func0(a, n / 2, f, g, h);
    c = func0(a + n / 2, n - n / 2, f, g, h);
    if (b == NULL)
        return c;
    if (c == NULL)
        return b;
    if (n % 2 == 0) {
        for (i = 0, j = 0, k = 0; i < n; i++) {
            if (j < n / 2 && (k >= n / 2 || c[k] <= b[j]))
                d[i] = b[j++];
            else
                d[i] = c[k++];
        }
    } else {
        for (i = 0, j = 0, k = 0; i < n; i++) {
            if (j < n / 2 && (k >= n / 2 || c[k] <= b[j]))
                d[i] = b[j++];
            else
                d[i] = c[k++];
        }
    }
    free(b);
    free(c);
    return d;
}
