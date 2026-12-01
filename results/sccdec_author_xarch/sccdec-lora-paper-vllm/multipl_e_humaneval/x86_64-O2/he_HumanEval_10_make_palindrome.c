 char *sub_1160(char *s) {
    int i, j, k, l;
    char *p;
    if (s == NULL)
        return NULL;
    l = strlen(s);
    for (i = 0; i < l; i++) {
        for (j = l - 1; j > i; j--) {
            if (s[i] != s[j])
                break;
        }
        if (i == j)
            break;
    }
    p = (char *) malloc(l + i + 1);
    if (p == NULL)
        return NULL;
    p = (char *) __memcpy_chk(p, s, l + 1, l + i + 1);
    for (k = i; k > 0; k--)
        p[l + k] = s[k - 1];
    p[l + i] = '\0';
    return p;
}
