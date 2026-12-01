char *func0(long long n) {
    int i = 0;
    char *s;

    if (n == 0) {
        s = (char *)malloc(sizeof(char) * 2);
        if (s == NULL)
            return NULL;
        s[0] = '0';
        s[1] = '\0';
        return s;
    }

    for (i = 0; n > 0; i++)
        n /= 2;

    s = (char *)malloc(sizeof(char) * (i + 1));
    if (s == NULL)
        return NULL;

    s[i--] = '\0';
    s[i--] = 'b';
    s[i--] = 'd';

    for (; i >= 0; i--) {
        s[i] = (n % 2 == 0)? '0' : '1';
        n /= 2;
    }

    return s;
}
