void func0(char *s, char *t) {
    int i = 0;
    int j = 0;
    while (t[i]!= '\0') {
        if (t[i] == '\t') {
            s[j] = backspace;
            j++;
        } else if (t[i] == '\n') {
            s[j] = newline;
            j++;
        } else {
            s[j] = t[i];
            j++;
        }
        i++;
    }
    s[j] = '\0';
}
