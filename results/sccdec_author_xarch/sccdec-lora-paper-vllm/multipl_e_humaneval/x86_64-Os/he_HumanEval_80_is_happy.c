uchar sub_1119(char *s) {
    size_t i;
    size_t len;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    if (len < 3) {
        return 0;
    }
    for (i = 0; i < len - 3; i++) {
        if (s[i] == s[i + 1] || s[i + 1] == s[i + 2] || s[i] == s[i + 2]) {
            return 1;
        }
    }
    return 0;
}
