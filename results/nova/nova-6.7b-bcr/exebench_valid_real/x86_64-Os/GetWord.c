void func0(char *s, char *t, int n) {
    int i;

    i = 0;
    while (t[0] > 32 && t[0] < 127) {
        s[i] = t[0];
        i++;
        t++;
    }
    while (i < n) {
        s[i] = '\0';
        i++;
    }
}
