struct Token *func0(struct Token *tok, char *s) {
    int i, j, k, l;
    char *p;
    struct Token *t;

    if (s) {
        for (i = 0; s[i] && s[i]!= ','; i++)
            ;
        i++;
        for (j = 0; s[j] && s[j]!= ','; j++)
            ;
        j++;
        p = (char *)malloc(sizeof(char) * (j - i + 1));
        for (k = i, l = 0; k < j; k++, l++)
            p[l] = s[k];
        p[l] = '\0';
        t = new_token(p);
        free(p);
        return t;
    }
    for (i = 0; tok->s[i] && tok->s[i]!= ','; i++)
        ;
    i++;
    for (j = 0; tok->s[j] && tok->s[j]!= ','; j++)
        ;
    j++;
    p = (char *)malloc(sizeof(char) * (j - i + 1));
    for (k = i, l = 0; k < j; k++, l++)
        p[l] = tok->s[k];
    p[l] = '\0';
    t = new_token(p);
    free(p);
    return t;
}
