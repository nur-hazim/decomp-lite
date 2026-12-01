void ltoa(long n, char *buf)
{
    int i, sign;
    char tmp[80];

    if ((sign = n) < 0)
        n = -n;
    i = 0;
    do {
        tmp[i++] = n % 10 + '0';
    } while ((n /= 10) > 0);
    if (sign < 0)
        tmp[i++] = '-';
    else
        tmp[i++] = ' ';
    while (--i >= 0)
        *buf++ = tmp[i];
    *buf = '\0';
}
