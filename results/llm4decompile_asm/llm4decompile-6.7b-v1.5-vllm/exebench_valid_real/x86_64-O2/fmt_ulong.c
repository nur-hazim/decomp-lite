int itoa(char *s, unsigned long n)
{
    int i = 0;
    unsigned long m;

    do {
        m = n % 10;
        n /= 10;
        if (s)
            s[i++] = m + '0';
    } while (n > 0);

    return i;
}
