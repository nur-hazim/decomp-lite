char *func0(char *strs[], size_t count) {
    char *result = NULL;
    int i, j, k;
    int max_len = 0;
    bool is_common;

    for (i = 0; i < count; i++) {
        char *str = strs[i];
        if (str == NULL)
            continue;

        bool visited[256] = {false};
        for (j = 0; str[j]!= '\0'; j++) {
            visited[str[j]] = true;
        }

        if (result == NULL) {
            result = str;
            max_len = j;
            continue;
        }

        if (j < max_len)
            continue;

        if (j == max_len) {
            if (strcmp(result, str) < 0)
                result = str;
            continue;
        }

        max_len = j;
        result = str;
    }

    if (result == NULL)
        return NULL;

    char *tmp = (char *)malloc(sizeof(char) * (strlen(result) + 1));
    if (tmp == NULL)
        return NULL;

    tmp = strncpy(tmp, result, strlen(result) + 1);
    return tmp;
}
