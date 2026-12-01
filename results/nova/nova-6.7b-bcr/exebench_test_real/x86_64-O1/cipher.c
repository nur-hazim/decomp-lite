int func0(char *str, int key, int mode) {
    int i, len, j, k, l, m, n, o, p;
    char c;

    len = strlen(str);
    for (i = 0; i < len; i++) {
        c = str[i];
        if (c >= 'A' && c <= 'Z') {
            c = c - 'A';
            c = (c + key) % 26;
            c = c + 'A';
        } else if (c >= 'a' && c <= 'z') {
            c = c - 'a';
            c = (c + key) % 26;
            c = c + 'a';
        } else if (c >= '0' && c <= '9') {
            c = c - '0';
            c = (c + key) % 10;
            c = c + '0';
        }
        str[i] = c;
    }
    return len;
}
