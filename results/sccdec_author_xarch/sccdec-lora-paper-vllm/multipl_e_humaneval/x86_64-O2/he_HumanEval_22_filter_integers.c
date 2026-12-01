 struct Assistant sub_1120(struct Assistant *assistants, size_t n) {
    size_t i, j = 0;
    for (i = 0; i < n; i++) {
        if (assistants[i].type == 2) {
            j++;
        }
    }
    if (j == 0) {
        return (struct Assistant){0};
    }
    struct Assistant result = {
        .assistants = malloc(j * sizeof(struct Assistant)),
        .n = j,
    };
    j = 0;
    for (i = 0; i < n; i++) {
        if (assistants[i].type == 2) {
            result.assistants[j++] = assistants[i];
        }
    }
    return result;
}
