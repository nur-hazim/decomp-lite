int func0(char *s, int n) {
    int i, c0 = 0;

    if (s == NULL || n < 0)
        return 0;
    if (n < 3)
        return 0;

    for (i = 0; i < n && s[i]!= '\0'; i++) {
        if (i % 2 == 0)
            c0 ^= 1;
    }

    if (s[i] == '\0' && s[i + 1] == '\0' && s[i + 2] == '\0' &&
        s[i + 3] == '\0')
        return 0;

    s[n] = '\0';
    s[n + 1] = '.';

    if (c0 == 0 && s[i] < 0)
        s[i] = '.';

    return 1;
}
