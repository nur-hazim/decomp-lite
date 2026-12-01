char *func0(char *s) {
    if (s == NULL)
        return NULL;

    size_t len = strlen(s);
    char *res = (char *)malloc(len + 1);
    if (res == NULL)
        return NULL;

    size_t i = 0;
    size_t j = 0;
    for (; i < len; ++i) {
        char c = s[i];
        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' ||
            c == 'Y') {
            continue;
        }
        res[j++] = c;
    }
    res[j] = '\0';

    return res;
}
