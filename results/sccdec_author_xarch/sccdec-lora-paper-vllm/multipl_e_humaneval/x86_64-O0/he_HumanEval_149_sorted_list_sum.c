 struct Assistant sub_122f(struct Assistant x) {
    size_t n = x.count;
    if (n == 0 || x.data == NULL) {
        struct Assistant assistant = {NULL, 0};
        return assistant;
    }
    char** data = malloc(n * sizeof(char*));
    if (data == NULL) {
        struct Assistant assistant = {NULL, 0};
        return assistant;
    }
    size_t i, j = 0;
    for (i = 0; i < n; i++) {
        if (x.data[i] != NULL && strlen(x.data[i]) % 2 == 0) {
            data[j++] = x.data[i];
        }
    }
    if (j > 0) {
        qsort(data, j, sizeof(char*), &sub_122f_cmp);
    } else {
        free(data);
        data = NULL;
    }
    struct Assistant assistant = {data, j};
    return assistant;
}
