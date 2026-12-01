
struct Assistant sub_1159(char **argv, size_t argc, char *prefix) {
    size_t i, j, count = 0;
    char **new_argv = NULL;
    size_t prefix_len;
    if (prefix == NULL) {
        return (struct Assistant) { .argc = 0, .argv = NULL };
    }
    prefix_len = strlen(prefix);
    for (i = 0; i < argc; i++) {
        if (argv[i] == NULL) {
            continue;
        }
        if (strncmp(argv[i], prefix, prefix_len) == 0) {
            count++;
        }
    }
    if (count == 0) {
        return (struct Assistant) { .argc = 0, .argv = NULL };
    }
    new_argv = malloc(count * sizeof(char *));
    if (new_argv == NULL) {
        return (struct Assistant) { .argc = 0, .argv = NULL };
    }
    j = 0;
    for (i = 0; i < argc; i++) {
        if (argv[i] == NULL) {
            continue;
        }
        if (strncmp(argv[i], prefix, prefix_len) == 0) {
            new_argv[j] = argv[i];
            j++;
        }
    }
    return (struct Assistant) { .argc = count, .argv = new_argv };
}
