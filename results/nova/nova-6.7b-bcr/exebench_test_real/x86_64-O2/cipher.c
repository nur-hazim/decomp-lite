int func0(char *s, int n, int m) {
    int i, j, k, l;
    int len = strlen(s);
    for (i = 0; i < len; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = (s[i] - 'A' + n) % 26 + 'A';
        } else if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = (s[i] - 'a' + n) % 26 + 'a';
        } else if (s[i] >= '0' && s[i] <= '9') {
            s[i] = (s[i] - '0' + n) % 10 + '0';
        }
    }
    for (i = 0; i < len; i += 4) {
        k = s[i];
        s[i] = s[i + 1];
        s[i + 1] = k;
        k = s[i + 2];
        s[i + 2] = s[i + 3];
        s[i + 3] = k;
    }
    return len;
}
