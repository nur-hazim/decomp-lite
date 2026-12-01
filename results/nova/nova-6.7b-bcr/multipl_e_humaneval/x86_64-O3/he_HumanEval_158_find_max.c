char *func0(char *argv[], size_t argc) {
    char *longest = NULL;
    int longest_len = 0;
    for (size_t i = 0; i < argc; i++) {
        char *arg = argv[i];
        if (arg == NULL)
            continue;
        char used[256] = {0};
        int len = 0;
        for (char *c = arg; *c; c++) {
            if (used[*c])
                continue;
            used[*c] = 1;
            len++;
        }
        if (longest == NULL || len > longest_len) {
            longest = arg;
            longest_len = len;
        }
    }
    if (longest == NULL)
        return NULL;
    char *longest_copy = (char *)malloc(longest_len + 1);
    if (longest_copy == NULL)
        return NULL;
    char *result = (char *)memcpy(longest_copy, longest, longest_len + 1);
    return result;
}
