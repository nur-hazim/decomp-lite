 char *sub_10f9(int n, char *s) {
    int i, j, sign;
    if (n == 0) {
        s[0] = '0';
        s[1] = '\0';
        return s;
    }
    sign = 0;
    if (n < 0) {
        sign = 1;
        s[0] = '-';
        n = -n;
    }
    for (i = 10, j = 1; n / i < 10; i *= 10, j++)
        ;
    for (i /= 10; i > 0; i /= 10) {
        s[j] = n / i % 10 + '0';
        j++;
    }
    s[j] = '\0';
    return s;
}
