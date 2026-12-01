struct sub_1199_t sub_1199(char *s)
{
    size_t i, j, k, l, m, n;
    char *p;
    struct sub_1199_t r;

    r.n = 0;
    r.s = NULL;

    l = strlen(s);
    p = malloc(l + 1);
    if (p == NULL)
        return r;

    j = 0;
    k = 0;
    m = 0;
    for (i = 0; i < l; i++) {
        if (s[i] == ' ')
            continue;
        p[j++] = s[i];
        if (s[i] == '(')
            m++;
        if (s[i] == ')')
            m--;
        if (m == 0 && j > 0) {
            p[j] = 0;
            k = j + 1;
            j = 0;
            n = r.n + 1;
            r.s = realloc(r.s, n * sizeof(char *));
            if (r.s == NULL) {
                free(p);
                return r;
            }
            r.s[n - 1] = malloc(k);
            if (r.s[n - 1] == NULL) {
                free(p);
                return r;
            }
            __memcpy_chk(r.s[n - 1], p, k, k);
            r.n = n;
        }
    }
    free(p);
    return r;
}
