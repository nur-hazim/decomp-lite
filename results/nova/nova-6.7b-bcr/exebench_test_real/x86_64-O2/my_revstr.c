char *func0(char *s) {
    int i, j, c;
    if (strlen(s) == 0)
        return s;
    else {
        c = s[0];
        j = strlen(s + 1);
        for (i = 0; i < j; i++) {
            s[i] = s[i + 1];
            s[i + 1] = c;
            c = s[i + 1];
        }
        return func0(s);
    }
}
