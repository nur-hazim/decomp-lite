struct_1115 sub_1119(struct_1115 * p0, size_t p1) {
    size_t i;
    size_t j;
    struct_1115 result;
    result.length = 0;
    for (i = 0, j = 0; i < p1; i++) {
        if (p0[i].length == 2) {
            result.length++;
        }
    }
    if (result.length > 0) {
        result.data = (int64_t*)malloc(result.length * sizeof(int64_t));
        for (i = 0, j = 0; i < p1; i++) {
            if (p0[i].length == 2) {
                result.data[j] = p0[i].data[0];
                j++;
            }
        }
    }
    return result;
}
