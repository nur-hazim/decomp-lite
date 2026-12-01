uchar sub_1119(char *s) {
    uchar i;
    size_t len;
    if (s == NULL) {
        return 1;
    }
    len = strlen(s);
    for (i = 0; i < len / 2; i++) {
        if (s[i] != s[len - i - 1]) {
            return 0;
        }
    }
    return 1;
}
