 int sub_1120(char *s) {
    size_t len;
    size_t i;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    if (len < 3) {
        return 0;
    }
    for (i = 0; i < len - 2; i++) {
        if (s[i] == s[i + 1] || s[i] == s[i + 2] || s[i + 1] == s[i + 2]) {
            return 0;
        }
    }
    return 1;
}
