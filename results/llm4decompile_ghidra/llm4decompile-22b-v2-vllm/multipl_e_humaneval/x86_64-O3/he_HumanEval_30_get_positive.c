struct sparse_array_t compress_sparse_array(struct sparse_array_t arr) {
    struct sparse_array_t ret = {0, NULL};
    size_t i;
    size_t count = 0;
    for (i = 0; i < arr.size; i++) {
        if (arr.data[i] > 0) {
            count++;
        }
    }
    if (count > 0) {
        ret.data = malloc(count * sizeof(int64_t));
        if (ret.data == NULL) {
            return ret;
        }
    }
    size_t j = 0;
    for (i = 0; i < arr.size; i++) {
        if (arr.data[i] > 0) {
            ret.data[j] = arr.data[i];
            j++;
        }
    }
    ret.size = count;
    return ret;
}
