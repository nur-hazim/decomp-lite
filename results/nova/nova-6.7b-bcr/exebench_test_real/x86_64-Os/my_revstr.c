char *func0(char *s) {
    int i, j, temp;
    int n = strlen(s);
    for (i = 0, j = n - 1; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
    return s;
}
