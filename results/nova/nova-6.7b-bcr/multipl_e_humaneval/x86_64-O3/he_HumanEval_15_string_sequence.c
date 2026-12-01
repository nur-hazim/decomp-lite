char *func0(long long n) {
    char *s;
    char buf[32];
    int i, j, k;

    if (n < 0)
        return NULL;

    for (i = 1; i <= n; i++)
        if (n / i == 0)
            break;

    s = (char *)malloc(i + 1);
    if (s == NULL)
        return NULL;

    s[0] = '0';
    for (i = 0; i < n; i++) {
        j = 0;
        k = i;
        while (k) {
            buf[j++] = k % 10 + '0';
            k /= 10;
        }
        while (j)
            s[i++] = buf[--j];
        s[i] = '\0';
    }

    return s;
}
