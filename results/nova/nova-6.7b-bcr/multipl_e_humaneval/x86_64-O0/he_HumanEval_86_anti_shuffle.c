char *func0(char *str) {
    if (str == NULL)
        return NULL;
    size_t len = strlen(str);
    char *res = (char *)malloc(len + 1);
    if (res == NULL)
        return NULL;
    size_t i, j, k;
    for (i = 0; i < len; i++) {
        while (i < len && str[i] =='')
            i++;
        for (j = i, k = i; k < len; k++) {
            if (str[k] <'')
                break;
            char c = str[k];
            str[k] = str[j];
            str[j++] = c;
        }
    }
    return res;
}
