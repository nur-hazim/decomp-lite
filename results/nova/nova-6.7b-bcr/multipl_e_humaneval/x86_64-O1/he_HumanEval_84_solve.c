char *func0(long long n) {
    char *s;
    int i, j, k, l;

    if (n <= 0)
        return itoa_buffer(2, '0');

    for (k = 0, i = n; i > 0; i /= 10)
        k += i % 10;

    if (k == 0)
        return itoa_buffer(2, '0');

    s = (char *)malloc(k + 1);
    if (s == NULL)
        return NULL;

    for (i = k - 1, j = n, l = 0; j > 0; j /= 2) {
        s[i - l] = '0' + j % 2;
        l++;
    }
    s[k] = '\0';
    return s;
}
