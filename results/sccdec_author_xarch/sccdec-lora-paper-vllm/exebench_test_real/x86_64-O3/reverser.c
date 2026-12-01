 char *sub_1160(char *s) {
    int i, j, k;
    char c;
    for (i = 0; s[i]; i++);
    for (j = 0, k = i; j < k; j++, k--) {
        c = s[j];
        s[j] = s[k - 1];
        s[k - 1] = c;
    }
    return s;
}
