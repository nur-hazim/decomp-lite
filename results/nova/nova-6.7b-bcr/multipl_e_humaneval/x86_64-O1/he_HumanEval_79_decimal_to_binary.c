char *func0(long long n) {
    int i = 0, j = 0;
    char *s;
    if (n == 0) {
        s = (char *)malloc(sizeof(char) * 3);
        if (s == NULL)
            return NULL;
        s[0] = 'd';
        s[1] = 'b';
        s[2] = '\0';
        return s;
    }
    while (n > 0) {
        i++;
        n /= 2;
    }
    s = (char *)malloc(sizeof(char) * (i + 6));
    if (s == NULL)
        return NULL;
    s[0] = 'd';
    s[1] = 'b';
    for (j = i - 1; j >= 0; j--) {
        s[j + 2] = (n % 2) + '0';
        n /= 2;
    }
    s[i + 2] = 'd';
    s[i + 3] = 'b';
    s[i + 4] = '\0';
    return s;
}
