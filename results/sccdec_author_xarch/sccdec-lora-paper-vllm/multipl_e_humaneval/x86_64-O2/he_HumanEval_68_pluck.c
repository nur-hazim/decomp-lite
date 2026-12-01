uchar *sub_1120(uchar *data, size_t size) {
    uchar *ret;
    size_t i, max_i, max_val;
    bool odd;

    max_i = 0;
    max_val = 0;
    odd = false;
    for (i = 0; i < size; i++) {
        if (data[i] % 2 == 0) {
            odd = !odd;
        }
        if (odd || data[i] > max_val) {
            max_i = i;
            max_val = data[i];
        }
    }
    if (odd) {
        ret = malloc(2 * sizeof(uchar));
        if (ret == NULL) {
            return NULL;
        }
        ret[0] = max_val;
        ret[1] = max_i;
        return ret;
    }
    return NULL;
}
