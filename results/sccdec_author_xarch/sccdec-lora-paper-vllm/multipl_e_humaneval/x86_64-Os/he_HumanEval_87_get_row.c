 struct Assistant sub_1119(struct Assistant *assistants, size_t n, struct Assistant assistant) {
    size_t i, j, k;
    size_t count = 0;
    for (i = 0; i < n; i++) {
        for (j = 0; j < assistants[i].n; j++) {
            if (assistants[i].assistants[j] == assistant) {
                count++;
                break;
            }
        }
    }
    if (count == 0) {
        return assistant;
    }
    struct Assistant *result = malloc(count * sizeof(struct Assistant));
    k = 0;
    for (i = 0; i < n; i++) {
        for (j = assistants[i].n - 1; j >= 0; j--) {
            if (assistants[i].assistants[j] == assistant) {
                result[k].n = i;
                result[k].index = j;
                k++;
            }
        }
    }
    return *result;
}
