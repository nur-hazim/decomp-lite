 char *sub_1199(char **argv, size_t argc) {
    char *result = NULL;
    char *best = NULL;
    int best_len = -1;
    size_t i;
    for (i = 0; argv && i < argc; i++) {
        char *arg = argv[i];
        if (arg) {
            bool used[128] = {false};
            int len = 0;
            while (*arg) {
                if (used[(unsigned char)*arg]) {
                    break;
                }
                used[(unsigned char)*arg] = true;
                len++;
                arg++;
            }
            if (!best || len > best_len || (len == best_len && strcmp(arg, best) < 0)) {
                best = arg;
                best_len = len;
            }
        }
    }
    if (best) {
        size_t len = strlen(best) + 1;
        result = malloc(len);
        if (result) {
            result = __strcpy_chk(result, best, len, len);
        }
    }
    return result;
}
