void func0(int n, int b, char *ret) {
    int i = 0;
    int j;
    int m;
    while (n) {
        m = n % b;
        if (m < 0)
            m -= b;
        if (m < 10)
            ret[i++] = '0' + m;
        else
            ret[i++] = 'A' + m - 10;
        n /= b;
    }
    ret[i] = '\0';
    for (j = 0; j < i; ++j) {
        ret[i] = ret[j] ^ ret[i - j - 1];
        ret[j] = ret[j] ^ ret[i - j - 1];
        ret[i - j - 1] = ret[j] ^ ret[i - j - 1];
    }
}
