struct sub_1140_t sub_1140(size_t n, struct sub_1140_t a) {
    struct sub_1140_t result;
    result.size = 0;
    result.data = NULL;
    if (a.size == 0) {
        return result;
    }
    result.size = a.size;
    result.data = malloc(a.size * sizeof(size_t));
    size_t *b = malloc((a.size + 1) / 2 * sizeof(size_t));
    if (result.data == NULL || b == NULL) {
        goto error;
    }
    for (size_t i = 0, j = 0; i < a.size; i++) {
        if (i % 2 == 0) {
            b[j] = a.data[i];
            j++;
        }
    }
    for (size_t i = 1, j = 0; i < a.size / 2; i++) {
        size_t k = i;
        size_t v = b[i];
        while (k > 0 && b[k - 1] > v) {
            b[k] = b[k - 1];
            k--;
        }
        b[k] = v;
        j++;
    }
    for (size_t i = 0, j = 0; i < a.size; i++) {
        if (i % 2 == 0) {
            result.data[i] = b[j];
            j++;
        } else {
            result.data[i] = a.data[i];
        }
    }
    free(b);
    return result;
error:
    if (result.data != NULL) {
        free(result.data);
    }
    if (b != NULL) {
        free(b);
    }
    return result;
}
