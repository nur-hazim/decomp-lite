char *func0(const char *str) {
    if (!str)
        return NULL;

    int len = strlen(str);
    int i, j, k, l;
    char *res;
    char tmp[128];

    for (i = 0; i < len && str[i] ==''; i++)
        ;
    if (i >= len)
        goto out;

    k = i;
    for (j = i; j < len && str[j]!=''; j++)
        ;
    l = j - k;
    if (!is_number(l))
        goto out;

    for (i = 0; i < l; i++)
        tmp[i] = str[k + i];
    tmp[i] = '\0';

    res = (char *)malloc(sizeof(char) * (i + 1));
    if (!res)
        return NULL;

    strcpy(res, tmp);
    return res;
out:
    tmp[0] = '\0';
    res = (char *)malloc(sizeof(char));
    if (!res)
        return NULL;

    strcpy(res, tmp);
    return res;
}
