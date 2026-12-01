int dtoa(double n, char s[])
{
    int i, sign;
    int l = 0;
    int digit, m, m1;

    if (n < 0)
    {
        sign = 1;
        s[0] = '-';
        l++;
        n = -n;
    }
    else
        sign = 0;

    m = n;
    m1 = 0;
    i = 0;
    while (m > 0)
    {
        digit = m % 10;
        if (digit > 0 || i > 0)
        {
            s[l] = '0' + digit;
            l++;
            i = 1;
        }
        m = m / 10;
    }
    if (i == 0)
    {
        s[l] = '0';
        l++;
    }

    s[l] = '.';
    l++;

    m = (n - m) * 1000000000;
    i = 0;
    while (i < 9)
    {
        digit = m % 10;
        s[l] = '0' + digit;
        l++;
        m = m / 10;
        i++;
    }
    s[l] = '\0';

    while (l > 0 && s[l] == '0')
    {
        s[l] = '\0';
        l--;
    }
    return l + 1;
}
