char *
dtoa(double n, char *buf, int ndigits)
{
    char *p1, *p2, *p3;
    unsigned long l;
    int sign, decpt;

    if (n == 0.0) {
        buf[0] = '0';
        buf[1] = 0;
        return buf;
    }
    if (n < 0.0) {
        *buf = '-';
        p1 = buf + 1;
        n = -n;
    } else {
        p1 = buf;
    }
    if (ndigits < 0) {
        for (decpt = 6; decpt > 0; decpt--)
            if (n >= 1e6)
                break;
    } else {
        decpt = ndigits;
        if (decpt > 13)
            decpt = 13;
    }
    l = (unsigned long) n;
    n -= l;
    p2 = p1;
    if (l == 0) {
        *p2++ = '0';
    } else {
        while (l > 0) {
            *p2++ = (l % 10) + '0';
            l /= 10;
        }
    }
    p3 = p2;
    while (p2 > p1) {
        *p2 = *p1;
        *p1++ = *--p2;
    }
    if (decpt > 0) {
        *p3++ = '.';
        while (decpt > 0) {
            n *= 10.0;
            l = (unsigned long) n;
            *p3++ = '0' + l;
            n -= l;
            decpt--;
        }
    }
    *p3 = 0;
    while (*--p3 == '0')
        *p3 = 0;
    if (*p3 == 0 && *(p3 - 1) == '.')
        *p3 = '0';
    return buf;
}
