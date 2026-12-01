void func0(char *s, char *t) {
    int i = 0, j = 0;
    while (s[i]!= '\0') {
        while (t[j]!= '\0') {
            if (s[i] == t[j]) {
                i++;
                j = 0;
            } else
                j++;
        }
        s[i] = t[j];
        i++;
    }
    s[i] = '\0';
}
