int
dtoa(double n, char *s)
{
    int digit, m, m1;
    int c = 0;


    if (n < 0) {
        s[c++] = '-';
        n = -n;
    }

    m = (int)n;
    n -= m;
    if (m < 1000000000)
        s[c++] = '0';
    if (m < 100000000)
        s[c++] = '0';
    if (m < 10000000)
        s[c++] = '0';
    if (m < 1000000)
        s[c++] = '0';
    if (m < 100000)
        s[c++] = '0';
    if (m < 10000)
        s[c++] = '0';
    if (m < 1000)
        s[c++] = '0';
    if (m < 100)
        s[c++] = '0';
    if (m < 10)
        s[c++] = '0';
    do {
        digit = m % 10;
        s[c++] = '0' + digit;
    } while ((m /= 10) != 0);
    s[c++] = '.';


    if (n == 0) {
        s[c++] = '0';
        s[c++] = '\0';
        return c;
    }


    m = (int)(n * 1000000000);
    if (m < 100000000)
        s[c++] = '0';
    if (m < 10000000)
        s[c++] = '0';
    if (m < 1000000)
        s[c++] = '0';
    if (m < 100000)
        s[c++] = '0';
    if (m < 10000)
        s[c++] = '0';
    if (m < 1000)
        s[c++] = '0';
    if (m < 100)
        s[c++] = '0';
    if (m < 10)
        s[c++] = '0';
    do {
        digit = m % 10;
        s[c++] = '0' + digit;
    } while ((m /= 10) != 0);
    s[c++] = '\0';


    m1 = c;
    while (s[--m1] == '0')
        s[m1] = '\0';
    return c;
}
