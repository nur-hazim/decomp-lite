 int sub_1119(char *s) {
    size_t len;
    size_t i;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    for (i = 0; i < len / 2; i++) {
        if (s[i] != s[len - i - 1]) {
            return 0;
        }
    }
    return 1;
}
