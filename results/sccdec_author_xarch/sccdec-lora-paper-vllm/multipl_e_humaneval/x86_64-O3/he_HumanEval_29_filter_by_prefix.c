 Assistant sub_1160(char **argv, size_t argc, char *substr) {
    Assistant assistant;
    size_t i, j, count;
    size_t substr_len;

    if (substr == NULL) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }

    substr_len = strlen(substr);
    count = 0;
    for (i = 0; i < argc; i++) {
        if (argv[i] != NULL && strncmp(argv[i], substr, substr_len) == 0) {
            count++;
        }
    }

    if (count == 0) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }

    assistant.argv = (char **) malloc(count * sizeof(char *));
    if (assistant.argv == NULL) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }

    j = 0;
    for (i = 0; i < argc; i++) {
        if (argv[i] != NULL && strncmp(argv[i], substr, substr_len) == 0) {
            assistant.argv[j] = argv[i];
            j++;
        }
    }
    assistant.argc = j;
    return assistant;
}
