 struct Assistant sub_1160(char **argv, size_t argc, char *substr) {
    size_t i, j;
    char **new_argv;
    struct Assistant assistant;

    if (substr == NULL || argv == NULL) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }

    new_argv = malloc(argc * sizeof(char *));
    if (new_argv == NULL) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }

    for (i = 0, j = 0; i < argc; i++) {
        if (argv[i] == NULL) {
            continue;
        }
        if (strstr(argv[i], substr) != NULL) {
            new_argv[j] = argv[i];
            j++;
        }
    }

    if (j == 0) {
        free(new_argv);
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }

    assistant.argc = j;
    assistant.argv = new_argv;
    return assistant;
}
