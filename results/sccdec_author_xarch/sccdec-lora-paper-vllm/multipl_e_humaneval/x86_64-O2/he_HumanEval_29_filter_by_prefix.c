 Assistant sub_1160(char **argv, size_t argc, char *substr) {
    Assistant assistant;
    size_t i, j;
    size_t substr_len;
    if (substr == NULL) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }
    substr_len = strlen(substr);
    for (i = 0; i < argc; i++) {
        if (argv[i] == NULL) {
            continue;
        }
        if (strncmp(argv[i], substr, substr_len) == 0) {
            break;
        }
    }
    if (i == argc) {
        assistant.argc = 0;
        assistant.argv = NULL;
        return assistant;
    }
    assistant.argc = 0;
    for (j = i; j < argc; j++) {
        if (argv[j] == NULL) {
            break;
        }
        if (strncmp(argv[j], substr, substr_len) != 0) {
            break;
        }
        assistant.argv[assistant.argc] = argv[j];
        assistant.argc++;
    }
    return assistant;
}
