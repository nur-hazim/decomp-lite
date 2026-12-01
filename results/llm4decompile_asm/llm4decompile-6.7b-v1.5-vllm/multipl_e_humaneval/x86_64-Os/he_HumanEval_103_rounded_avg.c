struct int_ *sub_1139(struct int_ *p, long a, long b) {
    int i;
    long c;
    char buf[128];
    char *s;
    int len;

    if (a <= b) {
        p->type = 2;
        p->value = -1;
        return p;
    }
    c = a + b;
    c = (c / 2) + (c % 2 != 0);
    if (c == 0) {
        buf[0] = '0';
        len = 1;
    } else {
        len = 0;
        while (c > 0) {
            buf[len] = (c % 2) + '0';
            c = c / 2;
            len++;
        }
    }
    s = (char *)malloc(len + 3);
    s[0] = '0';
    s[1] = 'b';
    for (i = 0; i < len; i++) {
        s[i + 2] = buf[len - i - 1];
    }
    p->type = 4;
    p->value = (long)s;
    s[len + 2] = '\0';
    return p;
}
