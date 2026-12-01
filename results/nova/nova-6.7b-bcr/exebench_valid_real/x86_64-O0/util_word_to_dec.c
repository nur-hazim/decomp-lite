void func0(char *s, int n) {
    int i, sign;
    char *p;

    p = s;
    i = 0;
    if ((sign = n) < 0)
        n = -n;
    else if (sign == 0)
        *p++ = '0';
    while (n > 0) {
        *p++ = n % 10 + '0';
        n /= 10;
    }
    if (sign < 0)
        while (i < p - s)
            s[i++] = '-';
    *p = '\0';
}
