char *ltoa(long n)
{
    int i, len;
    char *s;
    long num = n;

    for (len = 0; num > 0; len++)
        num /= 2;

    s = malloc(len + 6);

    if (s == NULL)
        return NULL;

    s[0] = 'd';
    s[1] = 'b';

    for (i = 2; i < len + 2; i++)
    {
        s[i] = (n & 1) ? '1' : '0';
        n /= 2;
    }

    s[i++] = 'd';
    s[i++] = 'b';
    s[i++] = '\0';

    return s;
}
