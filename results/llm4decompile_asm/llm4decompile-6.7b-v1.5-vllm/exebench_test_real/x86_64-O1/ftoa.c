char *sub_112e(double f, char *s, int n)
{
    char *p = s;
    char *q;
    int i;
    int sign;
    long l;

    if (f < 0)
    {
        sign = -1;
        f = -f;
    }
    else
    {
        sign = 1;
    }

    if (n < 0)
    {
        n = 13;
    }
    else if (n > 13)
    {
        n = 13;
    }

    if (f == 0)
    {
        *p++ = '0';
    }
    else
    {
        if (sign < 0)
        {
            *p++ = '-';
        }

        *p++ = '.';

        l = f * 1000000000000000.0;

        for (i = 0; i < n; i++)
        {
            *p++ = (l % 10) + '0';
            l /= 10;
        }
    }

    *p = '\0';

    q = p - 1;

    while (*q == '0')
    {
        *q = '\0';
        q--;
    }

    if (*q == '.')
    {
        *q = '\0';
    }

    q = s;
    p--;

    while (q < p)
    {
        char t = *p;
        *p = *q;
        *q++ = t;
        p--;
    }

    return s;
}
