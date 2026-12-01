int itoa(char *s, int n, int b)
{
    int i, sign;
    char *t;

    if ((sign = n) < 0)
        n = -n;
    t = s;
    do {
        *t++ = n % 10 + '0';
    } while ((n /= 10) > 0);
    if (sign < 0)
        *t++ = '-';
    *t = '\0';
    for (i = 0; i < t - s; i++, t--) {
        char tmp = *s;
        *s++ = *t;
        *t = tmp;
    }
    return i;
}
