int func0(char *str, char *set) {
    size_t len, set_len, i, j;
    char *tmp;

    if (!set ||!str)
        return (0);
    len = strlen(str);
    set_len = strlen(set);
    if (set_len == 0)
        return (1);
    if (len < set_len)
        return (0);
    if (!(tmp = (char *)malloc(sizeof(char) * (set_len + 1))))
        return (0);
    i = 0;
    while (i < set_len) {
        j = 0;
        while (j < set_len) {
            tmp[j] = str[i + j];
            j++;
        }
        tmp[j] = '\0';
        if (strstr(str, tmp)) {
            free(tmp);
            return (1);
        }
        i++;
    }
    free(tmp);
    return (0);
}
