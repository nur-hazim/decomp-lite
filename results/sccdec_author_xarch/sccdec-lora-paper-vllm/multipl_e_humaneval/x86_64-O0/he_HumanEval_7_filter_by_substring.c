 struct sub_115_result sub_115(size_t n, char **x, char *y) {
    struct sub_115_result result;
    result.count = 0;
    result.items = 0;
    if (n == 0 || y == NULL) {
        return result;
    }
    char **items = malloc(n * sizeof(char *));
    if (items == NULL) {
        return result;
    }
    size_t count = 0;
    for (size_t i = 0; i < n; i++) {
        if (x[i] != NULL && strstr(x[i], y) != NULL) {
            items[count++] = x[i];
        }
    }
    if (count == 0) {
        free(items);
        result.count = 0;
        result.items = 0;
    } else {
        result.items = items;
        result.count = count;
    }
    return result;
}
