static int func0(char *s, int len, int x)
{
    char *p, c;
    int printed = 0;

    if (len <= 0)
        return 0;
    if (x < 0) {
        *s = '-';
        s++;
        len--;
        printed++;
        x = -x;
    }
    if (len <= 0)
        return printed;
    p = s + len;
    do {
        *--p = (char)((x % 10) + '0');
        x /= 10;
        printed++;
    } while (--len > 0);
    if (len < 0)
        *s = '\0';
    else
        p++;
    while (p < s + printed) {
        c = *p;
        *p = *s;
        *s = c;
        p++;
        s--;
    }
    return printed;
}
