char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *ret = (char *)malloc(len + 1);
    if (ret == NULL)
        return NULL;

    for (size_t i = 0; i < len; i++) {
        char c = str[i];
        if (c >= 'A' && c <= 'Z')
            c += 'a' - 'A';
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'y')
            c += 2 * 26;
        ret[i] = c;
    }
    ret[len] = '\0';

    return ret;
}
