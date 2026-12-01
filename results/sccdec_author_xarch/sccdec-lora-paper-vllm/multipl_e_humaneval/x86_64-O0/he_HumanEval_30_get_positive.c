
struct Assistant sub_1119(struct Assistant x) {
    size_t i;
    size_t n;
    size_t j;
    size_t k;
    struct Assistant result;
    result.count = 0;
    for (i = 0; i < x.count; i++) {
        if (x.data[i] > 0) {
            result.count = result.count + 1;
        }
    }
    result.data = NULL;
    if (result.count > 0) {
        result.data = (int64_t*)malloc(result.count * sizeof(int64_t));
    }
    if (result.data == NULL) {
        result.count = 0;
    } else {
        j = 0;
        for (i = 0; i < x.count; i++) {
            if (x.data[i] > 0) {
                result.data[j++] = x.data[i];
            }
        }
    }
    return result;
}
