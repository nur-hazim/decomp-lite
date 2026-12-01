 char *sub_1159(char *s) {
    int i, j, k, l;
    char *p;
    if (s == NULL)
        return NULL;
    l = strlen(s);
    for (i = 0, j = l - 1; i < j; i++, j--)
        if (s[i] != s[j])
            break;
    k = i;
    p = malloc(l + k + 1);
    if (p == NULL)
        return NULL;
    __strcpy_chk(p, s, l + k + 1);
    for (i = l - 1, j = l + k; i >= k; i--, j++)
        p[j] = s[i];
    p[l + k] = '\0';
    return p;
}
