char *func0(char **str, size_t n) {
    char *result = NULL;
    char *tmp = NULL;
    int i;
    int len = 0;
    int max_len = 0;
    char used[256] = {0};

    if (str == NULL || n == 0)
        return NULL;

    for (i = 0; i < n; i++) {
        char *s = str[i];
        if (s == NULL)
            continue;

        memset(used, 0, sizeof(used));
        while (*s) {
            if (!used[(unsigned char)*s]) {
                used[(unsigned char)*s] = 1;
                len++;
            }
            s++;
        }

        if (result == NULL || len < max_len) {
            max_len = len;
            tmp = result;
            result = s;
        }
        len = 0;
    }

    if (tmp!= NULL) {
        result = (char *)realloc(tmp, strlen(tmp) + 1);
        if (result == NULL)
            return NULL;
        strcpy(result, tmp);
    }

    return result;
}
