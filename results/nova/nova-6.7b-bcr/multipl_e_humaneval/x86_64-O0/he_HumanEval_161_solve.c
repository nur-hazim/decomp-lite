char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    bool is_lower = false;

    for (size_t i = 0; i < len; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z')) {
            is_lower = true;
            break;
        }
    }

    char *res = (char *)malloc(len + 1);
    if (res == NULL)
        return NULL;

    if (is_lower) {
        for (size_t i = 0; i < len; i++) {
            char c = str[i];
            if (c >= 'a' && c <= 'z')
                res[i] = c - 'a' + 'A';
            else if (c >= 'A' && c <= 'Z')
                res[i] = c - 'A' + 'a';
            else
                res[i] = c;
        }
    } else {
        for (size_t i = 0; i < len; i++)
            res[i] = str[len - i - 1];
    }

    res[len] = '\0';
    return res;
}
