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
    while (n > 0) {
        n = n / 2;
        i++;
    }
    s = (char *)malloc(sizeof(char) * (i + 2));
    if (s == NULL)
        return NULL;
    s[0] = '0';
    s[1] = 'b';
    i += 2;
    while (n > 0) {
        s[i--] = n % 2 + '0';
        n = n / 2;
    }
    s[i--] = 'd';
    s[i--] = 'b';
    s[i] = '\0';
    return s;
}
