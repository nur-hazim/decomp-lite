 char *sub_1159(char *s) {
    size_t i, j, k, len;
    char *p;
    if (s == NULL)
        return NULL;
    len = strlen(s);
    p = malloc(len + 1);
    if (p == NULL)
        return NULL;
    __memcpy_chk(p, s, len + 1, len + 1);
    for (i = 0; i < len; i++)
        if (p[i] == ' ')
            break;
    for (j = i; j < len; j++)
        if (p[j] != ' ')
            break;
    if (j - i == 1)
        return p;
    for (k = i; k < j; k++) {
        char t = p[k];
        p[k] = p[j - 1];
        p[j - 1] = t;
        j--;
    }
    for (i = j; i < len; i++)
        if (p[i] != ' ')
            break;
    return p;
}
