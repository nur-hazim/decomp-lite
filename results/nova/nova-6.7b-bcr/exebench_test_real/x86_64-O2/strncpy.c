void func0(char *s, char *t, int n) {
    int i;
    for (i = 0; i < n && *t; i++)
        s[i] = *t++;
    s[i] = '\0';
}
