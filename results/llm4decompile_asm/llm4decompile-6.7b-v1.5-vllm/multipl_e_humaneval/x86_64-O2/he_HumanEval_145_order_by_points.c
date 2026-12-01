struct sub_11a0_t sub_11a0(size_t *array, size_t n) {
    struct sub_11a0_t result;
    result.n = 0;
    result.array = NULL;
    if (n == 0) {
        return result;
    }
    struct sub_11a0_t_element *elements = malloc(n * sizeof(struct sub_11a0_t_element));
    if (elements == NULL) {
        return result;
    }
    for (size_t i = 0; i < n; i++) {
        size_t x = array[i];
        size_t y = 0;
        size_t sign = 1;
        if (x < 0) {
            sign = -1;
            x = -x;
        }
        while (x > 0) {
            y = y * 10 + x % 10;
            x /= 10;
        }
        y *= sign;
        elements[i].x = array[i];
        elements[i].y = y;
        elements[i].i = i;
        elements[i].sign = sign;
    }
    qsort(elements, n, sizeof(struct sub_11a0_t_element), &sub_11a0_cmp);
    result.n = n;
    result.array = malloc(n * sizeof(size_t));
    if (result.array == NULL) {
        free(elements);
        return result;
    }
    for (size_t i = 0; i < n; i++) {
        result.array[i] = elements[i].x;
    }
    free(elements);
    return result;
}
