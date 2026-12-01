void func0(int n, int b, char *s) {
    if (n == 0) {
        s[0] = '0';
        s[1] = '\0';
        return;
    }
    int i = 0;
    while (n) {
        int r = n % b;
        if (r < 0)
            r = -r;
        n /= b;
        s[i++] = (r < 10)? (r + '0') : (r - 10 + 'A');
    }
    s[i] = '\0';
    for (int j = 0, k = i - 1; j < k; ++j, --k)
        s[j] ^= s[k] ^= s[j] ^= s[k];
}
