int
fuzzy_match(const char *str, const char *pattern)
{
    char *buf;
    size_t i, j, p_len;

    if (!str || !pattern)
        return 0;

    p_len = strlen(pattern);

    if (!p_len)
        return 1;

    if (strlen(str) < p_len)
        return 0;

    buf = malloc(p_len + 1);
    if (!buf)
        return 0;

    for (i = 0; i < p_len; i++) {
        for (j = 0; j < p_len; j++)
            buf[j] = pattern[(j + i) % p_len];
        buf[p_len] = '\0';

        if (strstr(str, buf)) {
            free(buf);
            return 1;
        }
    }

    free(buf);
    return 0;
}
