void func0(char *s, int n, char c) {
    int i, j;

    if (s == NULL || n < 1)
        return;

    for (i = 0, j = 0; i < n; i++) {
        if (s[i] == 0)
            break;
        if (s[i]!= c)
            s[j++] = s[i];
    }
    s[j] = 0;
}
