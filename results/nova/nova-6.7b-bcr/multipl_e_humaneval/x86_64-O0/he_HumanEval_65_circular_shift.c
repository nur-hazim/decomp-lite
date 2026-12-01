char *func0(long long int n, long long int k) {
    int i, j, l, m;
    char *s, *t;
    long long int x = n;
    int len = 0;
    char a[50];
    while (x) {
        if (x == 0)
            a[len++] = '0';
        else
            a[len++] = x % 10 + '0';
        x /= 10;
    }
    while (1) {
        s = (char *)malloc(sizeof(char) * (len + 1));
        for (i = 0; i < len; i++)
            s[i] = a[len - i - 1];
        s[len] = '\0';
        t = (char *)malloc(sizeof(char) * (len + 1));
        l = len - k % len;
        for (i = 0; i < len - k % len; i++)
            t[i] = a[l + i];
        t[len - k % len] = '\0';
        strcat(s, t);
        free(s);
        free(t);
    }
}
