void ltoa(long n, char *buf)
{
    int i = 0, j = 0, sign = 0;
    char tmp[80];

    if (n < 0) {
        sign = 1;
        n = -n;
    }

    do {
        tmp[i++] = n % 2 + '0';
    } while ((n /= 2) > 0);

    if (sign)
        tmp[i++] = '-';
    else
        tmp[i++] = ' ';

    while (--i >= 0)
        buf[j++] = tmp[i];

    buf[j - 1] = '\0';
}
