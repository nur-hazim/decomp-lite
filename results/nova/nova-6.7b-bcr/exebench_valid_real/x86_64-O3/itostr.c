int func0(char *s, int n, int k) {
    int i, j, m;
    if (n <= 0) {
        s[0] = '-';
        m = 1;
        n = -n;
    } else
        m = 0;
    if (k < 0) {
        s[m] = '-';
        m = 1;
        k = -k;
    }
    i = 0;
    j = n + m;
    do {
        s[j--] = k % 10 + '0';
        k /= 10;
    } while (k > 0);
    while (j >= m)
        s[j--] = s[i++];
    s[n + m] = 0;
    return m + n;
}
