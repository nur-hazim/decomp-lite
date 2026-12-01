 void sub_1180(char *s) {
    int i, j;
    char c;
    if (s[0] == '\0')
        return;
    j = strlen(s + 1) - 1;
    for (i = 0; i < j; i++) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
        j--;
    }
}
