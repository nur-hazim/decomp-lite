struct int_array sub_1120(struct int_array a, struct int_array b) {
    struct int_array result;
    result.size = 0;
    result.data = malloc(b.size * sizeof(int));
    if (result.data == NULL) {
        return result;
    }
    for (size_t i = 0; i < b.size; i++) {
        result.data[i] = a.data[i] + 1;
        result.size++;
    }
    return result;
}
