 size_t sub_12a0(char **argv, size_t argc, char *arg, size_t n) {
    char **new_argv, **new_argv_end;
    int i, j;
    int is_last;
    int new_argc;
    if (n == 0)
        return 0;
    new_argv = malloc(n * sizeof(char *));
    new_argv_end = malloc(n * sizeof(char *));
    if (new_argv == NULL || new_argv_end == NULL)
        goto error;
    new_argv[0] = argv[0];
    new_argc = 0;
    j = -1;
    for (i = 0; i < argc; i++) {
        is_last = !strcmp(argv[i], "--");
        while (j >= 0 && get_priority(argv[i]) <= get_priority(arg)) {
            if (is_last && !is_last)
                break;
            new_argv[j] = sub_1190(new_argv[j - 1], new_argv_end[j], argv[i]);
            j--;
        }
        j++;
        new_argv_end[j] = argv[i];
        new_argv[j + 1] = arg;
        new_argc = j;
    }
    while (j >= 0) {
        new_argv[j] = sub_1190(new_argv[j - 1], new_argv_end[j], new_argv_end[j]);
        j--;
    }
    free(new_argv);
    free(new_argv_end);
    return new_argc;
error:
    if (new_argv)
        free(new_argv);
    if (new_argv_end)
        free(new_argv_end);
    return 0;
}
