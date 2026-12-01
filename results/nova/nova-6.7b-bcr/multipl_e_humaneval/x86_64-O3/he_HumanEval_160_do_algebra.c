static char *func0(char **argv, size_t argc, char **envp, size_t envc) {
    char **new_argv, **new_envp;
    int i, j, k;

    if (envc == 0)
        return NULL;

    new_argv = (char **)malloc(sizeof(char *) * (argc + 1));
    new_envp = (char **)malloc(sizeof(char *) * (envc + 1));

    for (i = 0; i < argc; i++)
        new_argv[i] = argv[i];

    for (i = 0, j = 0, k = 0; i < envc; i++) {
        if (is_valid_env_var(envp[i])) {
            new_envp[j++] = envp[i];
            k = 0;
        } else {
            if (is_valid_env_var(new_argv[k]))
                new_envp[j++] = new_argv[k];
            new_argv[k++] = envp[i];
        }
    }

    if (argc > 0)
        free(new_argv);
    if (envc > 0)
        free(new_envp);

    return new_argv[0];
}
