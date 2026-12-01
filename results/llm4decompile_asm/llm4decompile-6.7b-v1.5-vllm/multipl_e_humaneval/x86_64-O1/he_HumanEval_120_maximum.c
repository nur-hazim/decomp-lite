struct_1155 sub_1159(struct_1155 * x, long n, long k) {
    struct_1155 result;
    result.len = 0;
    if (k > 0) {
        long i;
        result.data = malloc(n * sizeof(int64_t));
        if (result.data == NULL) {
            return result;
        }
        __memcpy_chk(result.data, x->data, n * sizeof(int64_t), n * sizeof(int64_t));
        for (i = 0; i < n - 1; i++) {
            long j;
            long min_index = i;
            for (j = i + 1; j < n; j++) {
                if (result.data[j] < result.data[min_index]) {
                    min_index = j;
                }
            }
            { int64_t tmp = result.data[min_index]; result.data[min_index] = result.data[i]; result.data[i] = tmp; };
        }
        result.len = k;
        result.data = realloc(result.data, k * sizeof(int64_t));
        if (result.data == NULL) {
            return result;
        }
        for (i = 0; i < k; i++) {
            result.data[i] = result.data[n - k + i];
        }
    }
    return result;
}
