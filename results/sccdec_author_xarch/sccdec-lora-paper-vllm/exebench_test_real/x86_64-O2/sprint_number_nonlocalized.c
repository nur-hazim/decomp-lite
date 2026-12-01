 int dbl2str(double d, char *s) {
    int i, j, k, m, n, neg;
    int64_t u, v;
    double f;
    neg = 0;
    if (d < 0) {
        neg = 1;
        d = -d;
    }
    u = (int64_t)d;
    f = d - u;
    i = 0;
    if (neg) {
        s[i++] = '-';
    }
    if (u < 0) {
        u = -u;
    }
    v = 10000000000;
    m = 9;
    n = 0;
    while (m > 0) {
        j = u / v;
        if (j != 0 || n != 0) {
            s[i++] = '0' + j;
            n = 1;
        }
        u -= j * v;
        v /= 10;
        m--;
    }
    if (n == 0) {
        s[i++] = '0';
    }
    s[i++] = '.';
    k = (int)(f * 10000000000);
    if (k < 0) {
        k = -k;
    }
    if (k != 0) {
        m = 0;
        while (m < 9) {
            s[i++] = '0' + k / 1000000000;
            k %= 1000000000;
            m++;
        }
    } else {
        s[i++] = '0';
    }
    s[i] = '\0';
    m = i - 1;
    while (m > 0 && s[m] == '0') {
        m--;
    }
    return m + 1;
}
