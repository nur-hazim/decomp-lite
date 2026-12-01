char *func0(char *s) {
    if (s == NULL)
        return NULL;
    int len = strlen(s);
    int i, j;
    char *res;
    for (i = 0; i < len; i++) {
        bool flag = true;
        for (j = i; j < len - 1; j++) {
            if (s[i]!= s[j]) {
                flag = false;
                break;
            }
        }
        if (!flag)
            break;
    }
    res = (char *)malloc(sizeof(char) * (len + i + 1));
    if (res == NULL)
        return NULL;
    strcpy(res, s);
    for (int k = 0; k < i; k++)
        res[len + k] = s[i - 1 - k];
    res[len + i] = '\0';
    return res;
}
