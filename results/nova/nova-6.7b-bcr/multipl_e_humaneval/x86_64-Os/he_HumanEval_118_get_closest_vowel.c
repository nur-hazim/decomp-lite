static char *func0(const char *s, int (*pred)(int),
                     char *(*op)(size_t), void *p) {
    char *r;
    int n;

    if (!s)
        return NULL;
    n = strlen(s);
    if (n < 3)
        return NULL;
    n -= 2;
    if (!pred(s[n]))
        return NULL;
    if (pred(s[n - 1]) || pred(s[n + 1]))
        return NULL;
    r = op(2);
    if (!r)
        return NULL;
    r[0] = s[n];
    r[1] = '\0';
    return r;
}
