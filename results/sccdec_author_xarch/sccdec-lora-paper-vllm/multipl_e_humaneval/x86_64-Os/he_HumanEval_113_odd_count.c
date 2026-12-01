 struct Assistant sub_1159(char **argv, size_t argc) {
    size_t i, j, k, l;
    char *p, *q, *r;
    int n;
    struct Assistant assistant;
    assistant.argc = 0;
    assistant.argv = NULL;
    if (argc == 0)
        return assistant;
    assistant.argv = malloc(argc * sizeof(char *));
    if (assistant.argv == NULL)
        return assistant;
    for (i = 0; i < argc; i++) {
        p = argv[i];
        if (p == NULL)
            continue;
        n = 0;
        while (*p != '\0') {
            if (*p >= '0' && *p <= '9')
                n++;
            p++;
        }
        if (n == 0)
            continue;
        q = malloc((n + 1) * sizeof(char));
        if (q == NULL)
            return assistant;
        p = argv[i];
        j = 0;
        while (*p != '\0') {
            if (*p >= '0' && *p <= '9')
                q[j++] = *p;
            p++;
        }
        q[j] = '\0';
        assistant.argv[i] = q;
        assistant.argc++;
    }
    return assistant;
}
