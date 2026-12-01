 char *sub_11e2(char *s) {
    int i, j, k, l, m, n;
    char *p;
    char buf[128];
    if (s == NULL)
        return NULL;
    n = strlen(s);
    k = 0;
    i = 0;
    while (i < n) {
        if (s[i] != ' ') {
            if (i < n) {
                j = i;
                while (i < n && s[i] != ' ')
                    i++;
                l = i - j;
                if (sub_1179(l)) {
                    if (k > 0)
                        buf[k++] = ' ';
                    for (m = j; m < i; m++)
                        buf[k++] = s[m];
                }
            }
            break;
        }
        i++;
    }
    buf[k] = '\0';
    p = (char *) malloc(k + 1);
    if (p == NULL)
        return NULL;
    memcpy(p, buf, k + 1);
    return p;
}
