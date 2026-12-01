char *func0(long long n) {
    char *s;
    int i, j, k, l;

    if (n <= 0) {
        s = (char *)malloc(sizeof(char) * 2);
        if (s == NULL)
            return NULL;
        s[0] = '0';
        s[1] = '\0';
        return s;
    }

    k = 0;
    while (n > 0) {
        k += n % 10;
        n /= 10;
    }

    if (k == 0) {
        s = (char *)malloc(sizeof(char) * 2);
        if (s == NULL)
            return NULL;
        s[0] = '0';
        s[1] = '\0';
        return s;
    }

    s = (char *)malloc(sizeof(char) * (k + 1));
    if (s == NULL)
        return NULL;

    l = k;
    for (i = 0, j = k; i < j; i++, j--) {
        s[i] = '0' + (k & 1);
        k >>= 1;
    }
    s[l] = '\0';

    return s;
}
