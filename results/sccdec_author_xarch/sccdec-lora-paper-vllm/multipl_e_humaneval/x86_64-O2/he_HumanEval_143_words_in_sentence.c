 char *sub_11a0(char *s) {
    int i, j, k, l, m, n;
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
        if (m <= 1)
            continue;
        if (m == 2)
            goto copy;
        if (m % 2 == 0)
            goto copy;
        for (n = 3; n * n <= m; n += 2)
            if (m % n == 0)
                goto copy;
        if (k > 0)
            buf[k++] = ' ';
        copy:
        while (j < i)
            buf[k++] = s[j++];
    }
    buf[k++] = 0;
    p = (char *) malloc(k);
    if (p == NULL)
        return NULL;
    return __memcpy_chk(p, buf, k, k);
}
