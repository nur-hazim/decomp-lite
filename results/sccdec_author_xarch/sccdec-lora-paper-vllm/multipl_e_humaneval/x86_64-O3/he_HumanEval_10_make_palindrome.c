 char *sub_1160(char *s) {
    int i, j, k, l;
    char *p;
    if (s == NULL)
        return NULL;
    l = strlen(s);
    for (i = 0, j = l - 1; i < j; i++, j--)
        if (s[i] != s[j])
            break;
    if (i == j)
        return NULL;
    k = i;
    p = malloc(l + k + 1);
    if (p == NULL)
        return NULL;
    p = __memcpy_chk(p, s, l + 1, l + k + 1);
    for (i = 0; k > 0; k--, i++)
        p[l + i] = s[k - 1];
    p[l + i] = '\0';
    return p;
}
