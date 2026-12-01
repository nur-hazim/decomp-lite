 struct Assistant sub_11dd(struct Assistant *a, size_t n) {
    struct Assistant result;
    result.n = 0;
    result.assistants = NULL;
    if (a == NULL) {
        return result;
    }
    if (n == 0) {
        return result;
    }
    result.assistants = malloc(n * sizeof(struct Assistant));
    if (result.assistants == NULL) {
        return result;
    }
    __memcpy_chk(result.assistants, a, n * sizeof(struct Assistant), n * sizeof(struct Assistant));
    qsort(result.assistants, n, sizeof(struct Assistant), &sub_11e1);
    result.n = n;
    return result;
}
