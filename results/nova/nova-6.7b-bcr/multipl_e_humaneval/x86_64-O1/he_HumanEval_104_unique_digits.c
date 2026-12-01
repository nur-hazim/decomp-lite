static var_t *func0(var_t *vars, size_t count) {
    if (count == 0) {
        return NULL;
    }

    var_t *sorted = sort(vars, count, var_cmp);
    if (sorted == NULL) {
        return NULL;
    }

    size_t i = 0;
    while (i < count && sorted[i].name!= NULL && sorted[i].name[0]!= 0) {
        i++;
    }

    if (i > 1) {
        size_t j;
        for (j = i - 1; j > 0; j--) {
            if (sorted[j] > sorted[j - 1]) {
                var_t tmp = sorted[j];
                sorted[j] = sorted[j - 1];
                sorted[j - 1] = tmp;
            }
        }
    }

    if (i == 0) {
        free(sorted);
        return NULL;
    }

    var_t *result = sort(sorted, i, var_cmp_name);
    if (result == NULL) {
        free(sorted);
        return NULL;
    }

    memcpy(result, sorted, i * sizeof(var_t));
    return result;
}
