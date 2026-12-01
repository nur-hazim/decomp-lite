void func0(long n, char s[]) {
    int i, sign;
    char t[66];

    if ((sign = n) < 0)
        n = -n;
    i = 0;
    do {
        t[i++] = n % 10 + '0';
    } while ((n /= 10) > 0);

    if (sign < 0)
        t[i++] = '-';

    t[i] = '\0';

    for (i = 0; i < strlen(t); i++)
        s[i] = t[strlen(t) - i - 1];

    s[i] = '\0';
}
