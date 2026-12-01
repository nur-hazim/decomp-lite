char **func0(char **list, char *str) {
    int i, j, k, l, m, n;
    int count[26];
    char **ret;
    char *tmp;

    if (str == NULL)
        return NULL;

    memset(count, 0, sizeof(count));
    for (i = 0; str[i]; i++)
        if (str[i] >= 'a' && str[i] <= 'z')
            count[str[i] - 'a']++;

    for (i = 0, l = 0; i < 26; i++)
        if (count[i] > l)
            l = count[i];

    n = 0;
    for (i = 0; i < 26; i++)
        if (count[i] == l)
            n++;

    ret = (char **)malloc(sizeof(char *) * n);
    tmp = (char *)malloc(sizeof(char) * l + 1);

    for (i = 0, j = 0; i < 26; i++)
        if (count[i] == l) {
            tmp[0] = 'a' + i;
            tmp[1] = '\0';
            ret[j++] = tmp;
        }

    list[0] = ret;
    list[1] = tmp;
    list[2] = NULL;

    return list;
}
