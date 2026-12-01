
struct Assistant sub_1159(struct Assistant *a, size_t n) {
    size_t i, j, k;
    struct Assistant result;
    result.n = 0;
    result.a = NULL;
    if (n == 0) {
        return result;
    }
    result.a = calloc(n, sizeof(struct Assistant));
    if (result.a == NULL) {
        return result;
    }
    for (i = 0; i < n; i++) {
        result.a[i].id = a[i].id;
        result.a[i].score = a[i].score;
        for (j = i + 1; j < n; j++) {
            if (a[i].id == a[j].id) {
                result.a[i].score += a[j].score;
                result.a[j].score = 1;
            }
        }
    }
    k = 0;
    for (i = 0; i < n; i++) {
        if (result.a[i].score == 0) {
            k++;
        }
    }
    result.a = realloc(result.a, k * sizeof(struct Assistant));
    if (result.a == NULL) {
        return result;
    }
    j = 0;
    for (i = 0; i < n; i++) {
        if (result.a[i].score == 0) {
            result.a[j] = a[i];
            j++;
        }
    }
    result.n = k;
    return result;
}
