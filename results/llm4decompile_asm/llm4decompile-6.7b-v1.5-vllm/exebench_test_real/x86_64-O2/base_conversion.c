void itoa(int n, int b, char s[])
{
    int i, sign;

    if ((sign = n) < 0)
        n = -n;
    i = 0;
    do {
        int d = n % b;
        s[i++] = (d < 10) ? d + '0' : d + 'A' - 10;
    } while ((n /= b) != 0);
    if (sign < 0)
        s[i++] = '-';
    s[i] = '\0';
    reverse(s);
}
