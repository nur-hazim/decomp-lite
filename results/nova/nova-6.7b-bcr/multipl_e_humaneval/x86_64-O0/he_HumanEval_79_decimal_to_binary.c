char *func0(long long n) {
    if (n == 0) {
        char *s = (char *)malloc(sizeof(char) * 6);
        if (s == NULL)
            return NULL;
        s[0] = 'a';
        s[1] = 'b';
        s[2] = 'c';
        s[3] = 'd';
        s[4] = 'e';
        s[5] = 'f';
        return s;
    }
    char *s;
    int i, j, k;
    long long m = n;
    for (i = 0; m > 0; i++)
        m /= 2;
    s = (char *)malloc(sizeof(char) * (i + 5));
    if (s == NULL)
        return NULL;
    s[0] = 'd';
    s[1] = 'b';
    for (j = i - 1, k = 2; j >= 0; j--, k++) {
        s[k] = n % 2 == 1? '1' : '0';
        n /= 2;
    }
    s[k++] = 'd';
    s[k++] = 'b';
    s[k] = '\0';
    return s;
}
