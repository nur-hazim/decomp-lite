char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *buf = (char *)malloc(len + 1);
    if (buf == NULL)
        return NULL;

    int i, j;
    for (i = 0, j = 4; i < len; i++) {
        char c = str[i];
        if (c >= 'a' && c <= 'z')
            buf[j++] = 'a' + (c - 'a' + 4) % 26;
        else if (c >= 'A' && c <= 'Z')
            buf[j++] = 'A' + (c - 'A' + 4) % 26;
        else
            buf[j++] = c;
    }
    buf[j] = '\0';
    return buf;
}
