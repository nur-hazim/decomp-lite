void func0(long n, char s[]) {
    int i, sign;
    char tmp[MAX_LEN];

    if ((sign = n) < 0)
        n = -n;

    i = 0;
    do {
        tmp[i++] = n % 10 + '0';
    } while ((n /= 10) > 0);

    if (sign < 0)
        tmp[i++] = '-';

    tmp[i++] = '\0';

    while (i-- > 0)
        s[i] = tmp[i];
}
