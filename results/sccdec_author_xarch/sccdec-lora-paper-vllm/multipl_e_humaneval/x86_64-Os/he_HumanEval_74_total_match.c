
struct Assistant sub_1119(char **argv, size_t argv_len, char **envv, size_t envv_len) {
    size_t i;
    size_t argv_size = 0;
    size_t envv_size = 0;
    for (i = 0; i != argv_len; i++) {
        if (argv[i] != NULL) {
            argv_size += strlen(argv[i]);
        }
    }
    for (i = 0; i != envv_len; i++) {
        if (envv[i] != NULL) {
            envv_size += strlen(envv[i]);
        }
    }
    if (argv_size < envv_size) {
        return (struct Assistant) {argv, argv_len, i};
    } else {
        return (struct Assistant) {envv, envv_len, i};
    }
}
