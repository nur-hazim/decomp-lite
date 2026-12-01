 char *sub_10f9(int n, char *s) {
    int i, sign;
    if (n == 0) {
        s[0] = '0';
        s[1] = '\0';
        return s;
    }
    if ((sign = n) < 0)
        n = -n;
    i = 0;
    do {
        s[i++] = n % 10 + '0';
    } while ((n /= 10) > 0);
    if (sign < 0)
        s[i++] = '-';
    s[i] = '\0';
    reverse(s);
    return s;
}
