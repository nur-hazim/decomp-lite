static struct array *
func0(const char *const *names, size_t count, const char *value) {
    size_t i, j, k;
    struct array *a;

    if (value == NULL) {
        return NULL;
    }

    const char *const *p = (const char *const *) value;
    size_t n = str_array_length(p);

    for (i = 0, k = 0; i < count; i++) {
        if (names[i]!= NULL) {
            if (str_array_index(names[i], p, n) == 0) {
                k++;
            }
        }
    }

    if (k == 0) {
        return NULL;
    }

    a = array_new(k * sizeof(char *));
    for (i = 0, j = 0; i < count; i++) {
        if (names[i]!= NULL) {
            if (str_array_index(names[i], p, n) == 0) {
                a->body[j++] = (void *) names[i];
            }
        }
    }

    return a;
}
