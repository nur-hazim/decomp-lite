int func0(char *s, char c, int n) {
    int i;
    if (s == NULL)
        return 0;
    for (i = 0; s[i]!= '\0'; ++i)
        ;
    if (i >= n) {
        s[n - 1] = c;
        s[n] = '\0';
        return 1;
    }
    return 0;
}
