char *func0(char *str) {
    if (str == NULL)
        return NULL;
    size_t len = strlen(str);
    size_t i = 0;
    bool first = true;
    while (i < len &&!isalpha(str[i]))
        ++i;
    if (i == len)
        return NULL;
    char *ret = (char *)malloc(len + 1);
    if (ret == NULL)
        return NULL;
    for (size_t j = 0; i < len; ++i) {
        if (first) {
            if (islower(str[i]))
                ret[j++] = str[i] - 32;
            else
                ret[j++] = str[i];
            first = false;
        } else {
            if (isupper(str[i]))
                ret[j++] = str[i] + 32;
            else
                ret[j++] = str[i];
        }
    }
    ret[j] = '\0';
    return ret;
}
