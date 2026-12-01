void sub_10f9(s32 n, char *buf)
{
    if (n < 0) {
        *buf++ = '-';
        n = -n;
    }
    do {
        *buf++ = (n % 10) + '0';
    } while ((n /= 10) > 0);
    *buf = 0;
}
