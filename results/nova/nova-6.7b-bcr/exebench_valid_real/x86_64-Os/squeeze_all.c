void func0(char *s, char *t) {
    int i, j, c;
    i = j = 0;
    while ((c = s[i++])!= '\0') {
        for (j = 0; t[j]!= '\0'; j++) {
            if (c == t[j]) {
                break;
            }
        }
        if (t[j] == '\0') {
            s[i] = c;
        }
    }
    s[i] = '\0';
}
