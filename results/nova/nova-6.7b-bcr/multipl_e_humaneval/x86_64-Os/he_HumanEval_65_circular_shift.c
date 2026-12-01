char *func0(long long n, long long k) {
    char *s, *t;
    int i, j, l;

    if (n == 0)
        s[0] = '0';
    else {
        if (n < 0)
            n = -n;
        for (i = 0; n > 0; i++) {
            s[i] = n % 10 + '0';
            n /= 10;
        }
    }
    l = i;
    t = (char *)malloc(sizeof(char) * (l + 1));
    for (i = 0; i < l; i++)
        t[i] = s[l - i - 1];
    t[l] = '\0';
    s = (char *)malloc(sizeof(char) * (l + 1));
    if (k < l) {
        for (i = 0; i < l - k; i++)
            s[i] = t[i];
    } else {
        for (i = 0; i < l; i++)
            s[i] = t[l - i - 1];
    }
    s[l] = '\0';
    free(t);
    return s;
}
