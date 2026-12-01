 struct Assistant sub_124d(struct Assistant x) {
    struct Assistant result;
    if (x.count == 0 || x.assistants == NULL) {
        result.assistants = NULL;
        result.count = 0;
        return result;
    }
    struct Assistant* assistants = malloc(x.count * sizeof(struct Assistant));
    if (assistants == NULL) {
        result.assistants = NULL;
        result.count = 0;
        return result;
    }
    memcpy(assistants, x.assistants, x.count * sizeof(struct Assistant));
    qsort(assistants, x.count, sizeof(struct Assistant), &sub_124d_cmp);
    result.assistants = assistants;
    result.count = x.count;
    return result;
}
