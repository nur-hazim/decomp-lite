void func0(ull x, char *s) {
    int i, j, k;
    char y[30];
    for (i = 0; x / 10; i++)
        x = x / 10;
    k = i;
    s[i] = '\0';
    for (j = i; j >= 0; j--) {
        y[j] = x % 10 + 48;
        x = x / 10;
    }
    for (i = 0; i <= k; i++)
        s[i] = y[i];
}
