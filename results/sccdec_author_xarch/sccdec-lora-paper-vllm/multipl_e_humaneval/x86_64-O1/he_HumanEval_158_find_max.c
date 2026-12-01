 char *sub_1199(char **argv, size_t argc) {
    char *result = NULL;
    char *longest = NULL;
    int longest_len = -1;
    int i;
    for (i = 0; i < argc && argv[i]; i++) {
        char *arg = argv[i];
        char used[256] = {0};
        int len = 0;
        while (*arg) {
            if (!used[*arg]) {
                used[*arg] = 1;
                len++;
            }
            arg++;
        }
        if (!longest || len > longest_len) {
            longest = argv[i];
            longest_len = len;
        } else if (len == longest_len && strcmp(argv[i], longest) < 0) {
            longest = argv[i];
        }
    }
    if (longest) {
        size_t len = strlen(longest) + 1;
        result = malloc(len);
        if (result) {
            __strcpy_chk(result, longest, len);
        }
    }
    return result;
}
