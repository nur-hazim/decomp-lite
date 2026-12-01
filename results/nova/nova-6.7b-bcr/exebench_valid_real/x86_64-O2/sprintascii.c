int func0(char *s, unsigned long long n) {
    int r = 0;
    int i = 0;
    for (r = 0; base[r + 1]; r++)
        if (n & (1 << r))
            s[i++] = base[r + 1];
    if (i == 0)
        s[i++] = '0';
    s[i] = 0;
    return i;
}
