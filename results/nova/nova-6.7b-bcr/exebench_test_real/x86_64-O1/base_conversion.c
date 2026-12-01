void func0(int n, int b, char *s, int c) {
    int i, j, k;
    i = 0;
    do {
        j = n % b;
        n /= b;
        if (j < 0)
            j = -j;
        s[i++] = j + (j < 10? '0' : (j - 10 + 'A'));
    } while (n);
    s[i] = '\0';
    for (j = 0, k = i - 1; j < k; ++j, --k) {
        s[j] ^= s[k];
        s[k] ^= s[j];
        s[j] ^= s[k];
    }
}
