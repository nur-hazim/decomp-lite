 struct Assistant sub_1159(struct Assistant *a, char *s, char *t) {
    if (t == NULL) {
        struct Assistant assistant;
        assistant.size = 0;
        assistant.data = NULL;
        return assistant;
    }
    size_t t_len = strlen(t);
    size_t count = 0;
    for (size_t i = 0; i < a.size; i++) {
        if (a.data[i] != NULL && !strncmp(a.data[i], t, t_len)) {
            count++;
        }
    }
    char **data = NULL;
    if (count > 0) {
        data = malloc(count * sizeof(char *));
        if (data == NULL) {
            struct Assistant assistant;
            assistant.size = 0;
            assistant.data = NULL;
            return assistant;
        }
    }
    size_t j = 0;
    for (size_t i = 0; i < a.size; i++) {
        if (a.data[i] != NULL && !strncmp(a.data[i], t, t_len)) {
            data[j++] = a.data[i];
        }
    }
    struct Assistant assistant;
    assistant.size = count;
    assistant.data = data;
    return assistant;
}
