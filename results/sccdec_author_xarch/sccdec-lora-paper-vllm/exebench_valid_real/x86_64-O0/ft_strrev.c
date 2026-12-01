 char *sub_10f9(char *s) {
    int i = 0, j = 0;
    char c;
    while (s[i] != '\0') {
        i++;
    }
    i--;
    while (i > j) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
        i--;
        j++;
    }
    return s;
}
