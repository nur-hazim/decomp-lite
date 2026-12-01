 char *sub_112e(char *s, char c) {
    char *p;
    for (p = s; *p; p++) {
        if (*p == c) {
            *p = 0;
        }
    }
    return s;
}
