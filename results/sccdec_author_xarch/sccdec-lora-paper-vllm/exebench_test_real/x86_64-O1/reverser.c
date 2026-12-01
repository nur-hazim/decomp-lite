 char *sub_112e(char *s) {
    unsigned int i, j;
    char c;
    for (i = 0; s[i]; i++);
    for (j = 0; j < i / 2; j++) {
        c = s[j];
        s[j] = s[i - j - 1];
        s[i - j - 1] = c;
    }
    return s;
}
