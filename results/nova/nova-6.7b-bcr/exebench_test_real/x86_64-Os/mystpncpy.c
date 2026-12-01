void func0(char *s, char *t, int n) {
    int i = 0;
    while (i < n && (s[i] = t[i])!= '\0')
        i++;
    s[i] = '\0';
}
