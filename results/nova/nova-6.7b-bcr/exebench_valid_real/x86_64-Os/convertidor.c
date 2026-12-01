void func0(int64_t n, char s[]) {
    int i, sign;
    char tmp[65];

    if ((sign = n) < 0)
        n = -n;
    i = 0;
    do {
        tmp[i++] = n % 2 + '0';
    } while (n /= 2);

    if (sign < 0)
        tmp[i++] = '-';

    tmp[i] = '\0';

    for (i--; i >= 0; i--)
        s[i] = tmp[i];

    s[i] = '\0';
}
