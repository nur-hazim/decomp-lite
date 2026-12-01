void func0(char *str, int n, int a, int b) {
    int i, j, k;
    for (i = 0; i < n; i++) {
        j = (n - i - 1) / 26;
        k = (n - i - 1) % 26;
        if (i % 2 == 0)
            str[i] = (char)((k + a) % 26 + 'A');
        else
            str[i] = (char)((k + b) % 26 + 'a');
    }
}
