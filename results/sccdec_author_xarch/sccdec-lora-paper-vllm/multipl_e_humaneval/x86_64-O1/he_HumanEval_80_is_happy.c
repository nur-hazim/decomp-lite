 int sub_1119(char *s) {
    size_t len;
    char *p;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    if (len < 3) {
        return 0;
    }
    p = s;
    while (p != s + len - 2) {
        if (p[0] == p[1] || p[1] == p[2] || p[0] == p[2]) {
            return 1;
        }
        p++;
    }
    return 0;
}
