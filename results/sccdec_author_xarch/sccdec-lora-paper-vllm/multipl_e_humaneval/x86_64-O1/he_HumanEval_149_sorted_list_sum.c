 struct Assistant sub_11e7(char **argv, size_t argv_len) {
    size_t i, j;
    char **new_argv;
    struct Assistant assistant;

    if (argv == NULL || argv_len == 0) {
        assistant.argv = NULL;
        assistant.argv_len = 0;
        return assistant;
    }
    new_argv = malloc(argv_len * sizeof(char *));
    if (new_argv == NULL) {
        assistant.argv = NULL;
        assistant.argv_len = 0;
        return assistant;
    }
    for (i = 0, j = 0; i < argv_len; i++) {
        if (argv[i] != NULL && strlen(argv[i]) % 2 == 0) {
            new_argv[j++] = argv[i];
        }
    }
    if (j > 0) {
        qsort(new_argv, j, sizeof(char *), &sub_11e7_cmp);
    }
    assistant.argv = new_argv;
    assistant.argv_len = j;
    return assistant;
}
