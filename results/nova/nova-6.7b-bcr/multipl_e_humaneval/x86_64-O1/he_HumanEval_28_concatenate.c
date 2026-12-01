char *func0(const char **argv, size_t argc) {
    if (argc == 0)
        return NULL;

    size_t len = 0;
    for (size_t i = 0; i < argc; i++)
        if (argv[i])
            len += strlen(argv[i]);

    char *cmd = (char *)malloc(len + 1);
    if (!cmd)
        return NULL;

    char *p = cmd;
    for (size_t i = 0; i < argc; i++) {
        const char *arg = argv[i];
        if (!arg)
            continue;

        size_t arg_len = strlen(arg);
        memcpy(p, arg, arg_len);
        p += arg_len;

        size_t space_len = p < cmd + len? 1 : p - cmd - (p > cmd + len);
        p += space_len;
    }
    *p = '\0';

    return cmd;
}
