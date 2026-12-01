 char *sub_1159(char *s) {
    int i, j, k, l;
    char *p;
    if (s == NULL)
        return NULL;
    l = strlen(s);
    for (i = 0; i < l; i++) {
        char flag = 1;
        for (j = i, k = l - 1; j < k; j++, k--) {
            if (s[j] != s[k]) {
                flag = 0;
                break;
            }
        }
        if (flag)
            break;
    }
    p = (char *) malloc(l + i + 1);
    if (p == NULL)
        return NULL;
    strcpy(p, s);
    for (k = 0; k < i; k++)
        p[l + k] = s[i - 1 - k];
    p[l + i] = '\0';
    return p;
}
