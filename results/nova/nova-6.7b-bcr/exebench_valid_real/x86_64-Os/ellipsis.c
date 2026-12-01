int func0(char *s, int n) {
    int i, j, c;

    if (s == NULL || n < 0)
        return 0;
    if (n <= 2) {
        s[n] = '\0';
        return 1;
    }
    c = 0;
    for (i = n - 3; i >= 0 && s[i]!= '\0'; i--)
        c ^= (s[i] & 0x80)!= 0;
    if (s[i + 1] == '\0' && s[i + 2] == '\0' && s[i + 3] == '\0')
        return 1;
    s[n] = '\0';
    for (j = i + 1; j >= 0; j--) {
        if (s[j] == '\0')
            s[j] = '.';
        if (c)
            s[j] ^= 0x20;
    }
    return 1;
}
