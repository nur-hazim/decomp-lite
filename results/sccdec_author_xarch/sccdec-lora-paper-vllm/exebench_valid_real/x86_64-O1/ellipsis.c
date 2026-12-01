 int sub_112e(char *s, int n) {
    int i;
    int ret = 0;
    if (n < 0 || s == NULL) {
        return 0;
    }
    if (n < 3) {
        s[n] = '\0';
        return 1;
    }
    for (i = 0; i < n - 3; i++) {
        if (s[i] == '\0') {
            s[n] = '\0';
            s[i + 2] = '.';
            s[i + 1] = '.';
            if (ret == 0 && s[i] < 0) {
                s[i] = '.';
            }
            return 1;
        }
    }
    return 0;
}
