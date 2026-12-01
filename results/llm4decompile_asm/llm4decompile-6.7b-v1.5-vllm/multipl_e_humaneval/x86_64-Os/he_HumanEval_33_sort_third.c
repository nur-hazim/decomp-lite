struct sub_1139_t sub_1139(size_t n, struct sub_1139_t x) {
    struct sub_1139_t result;
    result.len = 0;
    result.data = NULL;
    if (x.len == 0) {
        return result;
    }
    result.len = n;
    result.data = malloc(n * sizeof(size_t));
    if (result.data == NULL) {
        return result;
    }
    size_t i;
    size_t j;
    size_t k;
    size_t m;
    size_t *tmp;
    tmp = malloc(((n + 2) / 3) * sizeof(size_t));
    if (tmp == NULL) {
        free(result.data);
        return result;
    }
    i = 0;
    j = 0;
    k = 0;
    m = (n + 2) / 3;
    while (i < n) {
        if (i % 3 == 0) {
            tmp[j] = x.data[i];
            j++;
        }
        result.data[i] = x.data[i];
        i++;
    }
    while (j < m) {
        k = tmp[j];
        i = j - 1;
        while (i >= 0 && tmp[i] > k) {
            tmp[i + 1] = tmp[i];
            i--;
        }
        tmp[i + 1] = k;
        j++;
    }
    i = 0;
    j = 0;
    while (i < n) {
        if (i % 3 == 0) {
            result.data[i] = tmp[j];
            j++;
        }
        i++;
    }
    free(tmp);
    return result;
}
