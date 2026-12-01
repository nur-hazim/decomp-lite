struct sub_1180_t sub_1180(struct sub_1180_t arr, long long n, long long k) {
    long long i, j;
    struct sub_1180_t res;
    res.len = 0;
    res.arr = NULL;
    if (k <= 0) {
        return res;
    }
    res.arr = malloc(n * sizeof(long long));
    if (res.arr == NULL) {
        return res;
    }
    __memcpy_chk(res.arr, arr.arr, n * sizeof(long long), n * sizeof(long long));
    res.len = n;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (res.arr[i] > res.arr[j]) {
                long long tmp = res.arr[i];
                res.arr[i] = res.arr[j];
                res.arr[j] = tmp;
            }
        }
    }
    res.arr = realloc(res.arr, k * sizeof(long long));
    if (res.arr == NULL) {
        return res;
    }
    res.len = k;
    __memcpy_chk(res.arr, res.arr + n - k, k * sizeof(long long), k * sizeof(long long));
    return res;
}
