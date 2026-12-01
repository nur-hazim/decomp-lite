char *sub_116e(double x, char *buf, int precision)
{
    char *p = buf, *q = p, *r, *s;
    long i;
    char c;

    if (precision > 13)
        precision = 13;
    if (x < 0)
        x = -x, *p++ = '-';
    if (precision < 0) {
        if (x < 1000000000000.0)
            precision = 6;
        else if (x < 100000000000.0)
            precision = 5;
        else if (x < 10000000000.0)
            precision = 4;
        else if (x < 1000000000.0)
            precision = 3;
        else if (x < 100000000.0)
            precision = 2;
        else if (x < 10000000.0)
            precision = 1;
        else
            precision = 0;
    }
    i = x;
    x -= i;
    if (i == 0)
        *p++ = '0';
    else {
        q = p;
        while (i) {
            *q++ = '0' + i % 10;
            i /= 10;
        }
        r = q;
        while (p < q) {
            c = *--q;
            *q = *p;
            *p++ = c;
        }
        p = r;
    }
    if (precision)
        *p++ = '.';
    while (precision--) {
        x *= 10;
        c = x;
        *p++ = '0' + c;
        x -= c;
    }
    *p = 0;
    s = --p;
    while (*--s == '0')
        *s = 0;
    if (*s == '.')
        *(s + 1) = '0';
    return buf;
}
