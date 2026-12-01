 struct Assistant sub_1160(struct Assistant *a, char **argv, size_t argc) {
    size_t i;
    size_t max_len = 0;
    char *max_str = NULL;
    char *str;
    size_t len;
    struct Assistant assistant;
    if (argc == 0) {
        assistant.error = 0;
        assistant.data = NULL;
        assistant.data_len = 0;
        assistant.data_cap = 0;
        return assistant;
    }
    max_str = argv[0];
    max_len = strlen(max_str);
    for (i = 1; i < argc; i++) {
        str = argv[i];
        len = strlen(str);
        if (len > max_len) {
            max_len = len;
            max_str = str;
        }
    }
    str = malloc(max_len + 1);
    if (str == NULL) {
        assistant.error = 4;
        assistant.data = NULL;
        assistant.data_len = 0;
        assistant.data_cap = 0;
        return assistant;
    }
    str = __memcpy_chk(str, max_str, max_len + 1, max_len + 1);
    assistant.error = 0;
    assistant.data = str;
    assistant.data_len = max_len;
    assistant.data_cap = max_len + 1;
    return assistant;
}
