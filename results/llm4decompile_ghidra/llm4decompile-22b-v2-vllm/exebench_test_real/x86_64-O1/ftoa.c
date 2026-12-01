char *
dtoa(double n, char *buf, int ndigits)
{
    char *p1, *p2, *p3, *p4;
    long l, k;

    p1 = buf;
    if (n < 0.0) {
 *p1++ = '-';
 n = -n;
    }
    if (ndigits < 0) {
 ndigits = 6;
 if (n >= 1000000.0)
     ndigits = 5;
 else if (n >= 100000.0)
     ndigits = 4;
 else if (n >= 10000.0)
     ndigits = 3;
 else if (n >= 1000.0)
     ndigits = 2;
 else if (n >= 100.0)
     ndigits = 1;
 else
     ndigits = 0;
    }
    if (ndigits > 13)
 ndigits = 13;
    l = (long) n;
    n -= (double) l;
    p2 = p1;
    if (l == 0)
 *p2++ = '0';
    else {
 while (l != 0) {
     k = l % 10;
     *p2++ = '0' + k;
     l /= 10;
 }
 p3 = p2;
 p4 = p1;
 while (p4 < --p3) {
     k = *p3;
     *p3 = *p4;
     *p4++ = k;
 }
    }
    if (ndigits != 0) {
 *p2++ = '.';
 while (ndigits-- != 0) {
     n *= 10.0;
     k = (long) n;
     *p2++ = '0' + k;
     n -= (double) k;
 }
    }
    *p2 = '\0';
    p3 = p2;
    while (*--p3 == '0')
 *p3 = '\0';
    if (*p3 == '.' && *(p3 + 1) == '\0')
 *(p3 + 1) = '0';
    return (buf);
}
