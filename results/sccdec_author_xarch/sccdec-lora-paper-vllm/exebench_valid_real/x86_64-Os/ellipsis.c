 int sub_112c(char *s, int n) {
    int i;
    char *p;
    int c;
    if (n < 0 || s == NULL)
        return 0;
    if (n > 2) {
        p = s;
        c = 0;
        for (i = n - 3; i && *p; i--) {
            c = (c ^ 1) & (*p++ >> 7);
        }
        if (*p && p[1] && p[2] && p[3]) {
            p[0] = '.';
            p[1] = '.';
            p[2] = '.';
            if (!c)
                p[0] = '.';
        }
    }
    s[n] = 0;
    return 1;
}
