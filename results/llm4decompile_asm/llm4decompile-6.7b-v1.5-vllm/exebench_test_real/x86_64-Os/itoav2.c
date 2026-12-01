void sub_10f9(s32 n, char *buf)
{
    s32 i;
    s32 sign;

    if (n < 0)
        sign = -1;
    else
        sign = 1;

    i = 0;
    do
    {
        buf[i++] = '0' + sign * (n % 10);
        n /= 10;
    } while (n != 0);

    if (sign < 0)
        buf[i++] = '-';

    buf[i] = '\0';

    sub_10f9_reverse(buf);
}
