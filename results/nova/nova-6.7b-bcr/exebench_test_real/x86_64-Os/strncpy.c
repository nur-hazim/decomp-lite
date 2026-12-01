void func0(char *s, char *t, int n) {
    int i = 0;
    while (n - i > 0 && (s[i] = t[i])!= '\0')
        i++;
    s[i] = '\0';
}
