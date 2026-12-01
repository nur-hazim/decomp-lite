void func0(char s[]) {
    int i, j, c;
    for (i = 0; s[i]!= '\0'; ++i)
        ;
    j = 0;
    for (j = 0; j < i / 2; ++j) {
        c = s[j];
        s[j] = s[i - j - 1];
        s[i - j - 1] = c;
    }
}
