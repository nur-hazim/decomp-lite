 int dbl2str(double d, char *s) {
    int i = 0;
    int j;
    int k;
    int n;
    int sign;
    int m;
    int c;
    double f;

    sign = 0;
    if (d < 0) {
        sign = 1;
        d = -d;
    }
    if (sign)
        s[i++] = '-';
    n = (int) d;
    f = d - n;
    m = n;
    do {
        c = m % 10;
        m = m / 10;
        s[i++] = '0' + c;
    } while (m);
    s[i++] = '.';
    m = (int) (f * 1000000000);
    if (m < 0)
        m = -m;
    if (m) {
        s[i++] = '0' + m / 100000000;
        m = m % 100000000;
        s[i++] = '0' + m / 10000000;
        m = m % 10000000;
        s[i++] = '0' + m / 1000000;
        m = m % 1000000;
        s[i++] = '0' + m / 100000;
        m = m % 100000;
        s[i++] = '0' + m / 10000;
        m = m % 10000;
        s[i++] = '0' + m / 1000;
        m = m % 1000;
        s[i++] = '0' + m / 100;
        m = m % 100;
        s[i++] = '0' + m / 10;
        m = m % 10;
        s[i++] = '0' + m;
    } else {
        s[i++] = '0';
        s[i++] = '0';
        s[i++] = '0';
        s[i++] = '0';
        s[i++] = '0';
        s[i++] = '0';
        s[i++] = '0';
        s[i++] = '0';
        s[i++] = '0';
    }
    s[i] = '\0';
    for (j = i - 1; j && s[j] == '0'; j--)
        s[j] = '\0';
    return j + 1;
}
