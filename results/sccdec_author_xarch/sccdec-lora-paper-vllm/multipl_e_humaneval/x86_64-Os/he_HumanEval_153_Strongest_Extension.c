 char *sub_1159(char *s, char **a, size_t n) {
    char *p, *r;
    size_t i, j, k, l, m, o;
    int f;
    if (s == NULL || a == NULL || n == 0)
        return NULL;
    r = NULL;
    m = 0;
    for (i = 0; i < n; i++) {
        p = a[i];
        if (p == NULL)
            continue;
        j = k = 0;
        for (l = 0; p[l]; l++) {
            if (p[l] >= 'A' && p[l] <= 'Z')
                j++;
            else if (p[l] >= 'a' && p[l] <= 'z')
                k++;
        }
        if (j - k > m || (j - k == m && p < r)) {
            m = j - k;
            r = p;
        }
    }
    if (r == NULL)
        return NULL;
    l = strlen(s);
    k = strlen(r);
    o = l + k + 2;
    p = malloc(o);
    if (p == NULL)
        return NULL;
    __memcpy_chk(p, s, l, o);
    p[l] = '.';
    __memcpy_chk(p + l + 1, r, k, o);
    p[l + k + 1] = '\0';
    return p;
}
