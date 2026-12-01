 char *sub_1179(char *s) {
    char buf[128];
    int i, j, k, l, m, n;
    char *p;
    if (s == NULL)
        return NULL;
    n = strlen(s);
    i = 0;
    j = 0;
    while (i < n) {
        while (i < n && s[i] == ' ')
            i++;
        if (i >= n)
            break;
        k = i;
        while (i < n && s[i] != ' ')
            i++;
        l = i - k;
        if (l > 1) {
            m = 3;
            while (m * m < l || (m * m == l && l % m != 0))
                m += 2;
            if (m * m < l)
                m = 0;
        } else
            m = 0;
        if (m > 0) {
            if (j > 0)
                buf[j++] = ' ';
            while (k < i)
                buf[j++] = s[k++];
        } else {
            if (k < i)
                j += i - k;
        }
    }
    buf[j] = 0;
    p = (char *) malloc(j + 1);
    if (p != NULL)
        __memcpy_chk(p, buf, j + 1, j + 1);
    return p;
}
