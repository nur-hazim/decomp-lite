void ltoa(long val, char *buf)
{
    int i, j, k, sign;
    char tmp[80];

    sign = 0;
    if (val < 0) {
        sign = 1;
        val = -val;
    }
    i = 0;
    do {
        tmp[i++] = val % 2 + '0';
    } while ((val /= 2) > 0);
    tmp[i++] = sign ? '-' : ' ';
    j = 0;
    while (--i >= 0)
        buf[j++] = tmp[i];
    buf[j] = '\0';
}
