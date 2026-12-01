int func0(char *s, int n, int k) {
    int i, j, l;
    if (n <= 0) {
        s[0] = '-';
        l = 1;
        n = -n;
    } else
        l = 0;
    if (k < 0) {
        s[l++] = '-';
        k = -k;
    }
    i = 0;
    do {
        s[l++] = n % 10 + '0';
        n /= 10;
    } while (n > 0);
    s[l] = '\0';
    for (i = 0, j = l - 1; i < j; i++, j--) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
    }
    return l;
}
