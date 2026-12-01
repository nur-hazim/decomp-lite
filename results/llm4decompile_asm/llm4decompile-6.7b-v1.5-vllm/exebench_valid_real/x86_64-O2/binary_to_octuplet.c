void
itoa(int n, char s[])
{
    int i, sign;
    unsigned int m;

    if ((sign = n) < 0)
        m = -n;
    else
        m = n;
    i = 0;
    do {
        s[i++] = m % 10 + '0';
    } while ((m /= 10) > 0);

    if (sign < 0)
        s[i++] = '-';
    s[i] = '\0';
    reverse(s);
}
