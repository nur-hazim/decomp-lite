char *func0(char *s, char *t, int n) {
    int i;
    for (i = 0; i < n; i++) {
        if (i == 0) {
            *s = '\0';
        } else {
            *s = *t;
            *(s + 1) = '\0';
        }
        s++;
        t++;
    }
    return s;
}
