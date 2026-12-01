char *func0(char *s, char *t, int n) {
    int i;

    i = t - s;
    if (i > 0) {
        if (i >= n) {
            *s = '\0';
            return s;
        }
        s[i] = '\0';
        s[i + 1] = '\0';
        return s + i + 1;
    }
    *s = '\0';
    return s;
}
