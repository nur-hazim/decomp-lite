 char *sub_11a0(char *s) {
    int i, j, k, l, m, n, o;
    char *p;
    char buf[128];
    if (s == NULL)
        return NULL;
    i = j = k = 0;
    l = strlen(s);
    while (i < l) {
        while (i < l && s[i] == ' ')
            i++;
        j = i;
        while (i < l && s[i] != ' ')
            i++;
        m = i - j;
        if (m < 2)
            continue;
        if (m == 2)
            goto skip;
        if (m % 2 == 0)
            goto skip;
        for (n = 3; n * n <= m; n += 2)
            if (m % n == 0)
                goto skip;
        if (k > 0)
            buf[k++] = ' ';
        memcpy(buf + k, s + j, m);
        k += m;
skip:
        if (i < l)
            buf[k++] = 0;
    }
    p = malloc(k + 1);
    if (p == NULL)
        return NULL;
    return __memcpy_chk(p, buf, k + 1, k + 1);
}
