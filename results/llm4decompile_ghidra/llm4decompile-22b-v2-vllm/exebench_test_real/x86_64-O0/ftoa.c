char *
dtoa(double n, char *buf, int p)
{
    long x;
    char *s = buf;
    char *bp;
    int sign;

    if (p > 13)
        p = 13;

    if (n < 0.0) {
        *s++ = '-';
        n = -n;
    }

    if (p < 0) {
        if (n < 1e-4)
            p = 6;
        else if (n < 1e-3)
            p = 5;
        else if (n < 1e-2)
            p = 4;
        else if (n < 1e-1)
            p = 3;
        else if (n < 1e0)
            p = 2;
        else if (n < 1e1)
            p = 1;
        else
            p = 0;
    }

    x = n;
    n -= x;

    if (x == 0)
        *s++ = '0';
    else {
        bp = s;
        for (; x; x /= 10)
            *s++ = '0' + (x % 10);
        while (s > bp) {
            char c = *--s;
            *s = *bp;
            *bp++ = c;
        }
    }

    if (p) {
        *s++ = '.';
        while (p--) {
            n *= 10.0;
            *s++ = '0' + (int)n;
            n -= (int)n;
        }
    }

    *s = '\0';

    while (*--s != '.' && *s == '0')
        *s = '\0';

    if (*s == '\0' && *(s-1) == '.')
        *s = '0';

    return buf;
}
