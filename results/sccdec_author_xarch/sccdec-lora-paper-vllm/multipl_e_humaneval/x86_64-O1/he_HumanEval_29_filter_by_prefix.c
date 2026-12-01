 Assistant sub_1159(char **argv, size_t argc, char *str) {
    Assistant assistant;
    size_t i;
    size_t len;
    size_t count;

    if (str == NULL) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }
    len = strlen(str);
    count = 0;
    for (i = 0; i < argc; i++) {
        if (argv[i] != NULL && strncmp(argv[i], str, len) == 0) {
            count++;
        }
    }
    if (count == 0) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }
    assistant.argv = (char **) malloc(sizeof(char *) * count);
    if (assistant.argv == NULL) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }
    assistant.argc = 0;
    for (i = 0; i < argc; i++) {
        if (argv[i] != NULL && strncmp(argv[i], str, len) == 0) {
            assistant.argv[assistant.argc] = argv[i];
            assistant.argc++;
        }
    }
    return assistant;
}
