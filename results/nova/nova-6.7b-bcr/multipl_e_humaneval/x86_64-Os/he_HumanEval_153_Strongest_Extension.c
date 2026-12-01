char *func0(char *(*decoder)(const char *),
                         const char *const *names, size_t n) {
    if (!decoder ||!names ||!n)
        return NULL;

    char *result = NULL;
    size_t max_len = 0;
    for (size_t i = 0; i < n; i++) {
        const char *name = names[i];
        if (!name)
            continue;

        size_t len = 0;
        size_t upper_count = 0;
        for (const char *c = name; *c; c++) {
            if (*c >= 'A' && *c <= 'Z')
                upper_count++;
            else if (*c >= 'a' && *c <= 'z')
                continue;
            else
                goto invalid;
            len++;
        }

        if (upper_count > len - upper_count)
            goto invalid;

        if (max_len < len) {
            max_len = len;
            result = name;
        }
    }

    if (!result)
        return NULL;

    size_t result_len = decoder(result);
    size_t name_len = strlen(result);
    char *ret = (char *)malloc(result_len + name_len + 2);
    if (!ret)
        return NULL;

    decoder(ret);
    ret[result_len] = '.';
    memcpy(ret + result_len + 1, result, name_len);
    ret[result_len + name_len + 1] = '\0';
    return ret;

invalid:
    return NULL;
}
