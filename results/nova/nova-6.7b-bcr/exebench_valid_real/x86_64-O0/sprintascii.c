int func0(char *s, unsigned long long v) {
    int n = 0;
    static const char digits[] = "0123456789";
    do {
        if (v & (1 << n))
            s[n] = digits[n];
        n++;
    } while (digits[n]);
    if (n == 0)
        s[n++] = '0';
    s[n++] = '\0';
    return n;
}
