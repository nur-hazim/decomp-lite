 char *sub_1179(char *s) {
    int i, j, k, l, m, n;
    char *p;
    char buf[128];
    if (s == NULL)
        return NULL;
    n = strlen(s);
    i = 0;
    j = 0;
    while (i < n) {
        while (i < n && s[i] == ' ')
            i++;
        k = i;
        while (i < n && s[i] != ' ')
            i++;
        l = i;
        m = l - k;
        if (m > 1) {
            if (m == 2 || m == 3 || m == 5 || m == 7 || m == 11 || m == 13 || m == 17 || m == 19) {
                if (j > 0)
                    buf[j++] = ' ';
                while (k < l)
                    buf[j++] = s[k++];
            }
        }
    }
    buf[j] = 0;
    p = (char *) malloc(j + 1);
    if (p == NULL)
        return NULL;
    __memcpy_chk(p, buf, j + 1, j + 1);
    return p;
}
