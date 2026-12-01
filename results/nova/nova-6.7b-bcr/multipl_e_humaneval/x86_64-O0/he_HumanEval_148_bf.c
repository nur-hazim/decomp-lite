static char *func0(char *s1, char *s2) {
    char *(*f[])(char *) = {strupr, strlwr, strrev, strcaps};
    int i, j, k, l, m, n, o, p, q, r, t, u, v, w, x, y, z;

    i = -1;
    j = -1;
    for (k = 0; k < 8; k++)
        if (!strcmp(s1, fname[k]))
            i = k;
        else if (!strcmp(s2, fname[k]))
            j = k;
    if (i == -1 || j == -1)
        return NULL;
    m = i < j? i : j;
    n = i > j? i : j;
    l = n - m - 1;
    if (l < 1)
        return NULL;
    char *(*g)(char *) = (char *(*)(char *))malloc(l * sizeof(char *));
    if (g == NULL)
        return NULL;
    for (o = 0; o < l; o++)
        g[o] = f[m + 1 + o];
    return g;
}
