int func0(char *str, char **str_array, size_t str_array_size,
                 char *(*get_str)(char *, char **, size_t)) {
    if (str_array == NULL || str == NULL)
        return 0;

    size_t len = get_str(str, str_array, str_array_size);
    if (len == 0)
        return 0;

    if (get_str_len(str) < len)
        return 0;

    char *tmp = (char *)malloc(sizeof(char) * (len + 1));
    if (tmp == NULL)
        return 0;

    for (size_t i = 0; i < len; i++)
        tmp[i] = str_array[i % len];
    tmp[len] = '\0';

    if (get_str(str, tmp, len) == 0) {
        free(tmp);
        return 0;
    }

    free(tmp);
    return 1;
}
