struct sub_1139_t sub_1139(size_t n, struct sub_1139_t a) {
    struct sub_1139_t result;
    result.size = 0;
    if (a.size == 0) {
        return result;
    }
    result.data = malloc(a.size * sizeof(size_t));
    if (result.data == NULL) {
        return result;
    }
    __memcpy_chk(result.data, a.data, a.size * sizeof(size_t), a.size * sizeof(size_t));
    result.size = a.size;
    size_t i;
    for (i = 1; i < a.size; i++) {
        size_t j = i;
        size_t x = a.data[i];
        if (((a.data[i - 1] + x) & 1) == 0) {
            while (j > 0 && result.data[j - 1] < x) {
                result.data[j] = result.data[j - 1];
                j--;
            }
        } else {
            while (j > 0 && result.data[j - 1] > x) {
                result.data[j] = result.data[j - 1];
                j--;
            }
        }
        result.data[j] = x;
    }
    return result;
}
