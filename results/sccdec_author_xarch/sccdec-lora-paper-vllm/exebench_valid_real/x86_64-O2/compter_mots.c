 int sub_1180(char *a1, size_t *a2) {
    char *s;
    size_t l;
    size_t w;
    size_t m;
    int q;
    int f;
    s = a1;
    l = 0;
    w = 0;
    m = 0;
    q = 0;
    f = 0;
    s += strlen(s) - 1;
    while (*s == ' ') {
        *s = 0;
        s--;
    }
    s = a1;
    while (*s == ' ') {
        s++;
    }
    while (*s) {
        if (*s == '\"') {
            q = !q;
        } else if (*s == '\'') {
            f = !f;
        }
        if (q || f) {
            s++;
            continue;
        }
        if (*s == ' ') {
            if (w > l) {
                l = w;
            }
            w = 0;
            m++;
        } else {
            w++;
        }
        s++;
    }
    if (w > l) {
        l = w;
    }
    *a2 = l;
    return m;
}
