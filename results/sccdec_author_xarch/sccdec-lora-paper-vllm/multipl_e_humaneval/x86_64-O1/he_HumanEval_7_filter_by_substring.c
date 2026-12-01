 struct Assistant sub_1159(char **argv, size_t argv_len, char *substr) {
    size_t i, j;
    char **new_argv;
    Assistant assistant;

    if (substr == NULL || argv_len == 0) {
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

    j = 0;
    for (i = 0; i < argv_len; i++) {
        if (argv[i] != NULL && strstr(argv[i], substr) != NULL) {
            new_argv[j] = argv[i];
            j++;
        }
    }

    assistant.argv = new_argv;
    assistant.argv_len = j;
    return assistant;
}
