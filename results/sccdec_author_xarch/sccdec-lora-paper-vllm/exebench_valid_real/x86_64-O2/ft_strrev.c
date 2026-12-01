 char *sub_1120(char *s) {
    int i, j;
    char c;
    if (s[0] == '\0')
        return s;
    j = strlen(s + 1);
    for (i = 0; i < j; i++) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
        j--;
    }
    return s;
}
