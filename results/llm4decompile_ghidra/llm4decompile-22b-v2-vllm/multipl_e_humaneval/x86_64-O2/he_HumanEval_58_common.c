struct Result find_common(long *A, size_t A_len, long *B, size_t B_len) {
    struct Result res = {NULL, 0};
    if (A_len == 0 || B_len == 0) return res;

    long *A_copy = malloc(A_len * sizeof(long));
    long *B_copy = malloc(B_len * sizeof(long));
    if (A_copy == NULL || B_copy == NULL) {
        free(A_copy);
        free(B_copy);
        return res;
    }
    __memcpy_chk(A_copy, A, A_len * sizeof(long), A_len * sizeof(long));
    __memcpy_chk(B_copy, B, B_len * sizeof(long), B_len * sizeof(long));


    size_t gap = A_len;
    while ((gap >>= 1) > 0) {
        size_t i;
        for (i = gap; i < A_len; i++) {
            size_t j = i - gap;
            while (j + gap < A_len && A_copy[j] > A_copy[j + gap]) {
                long tmp = A_copy[j + gap];
                size_t k;
                for (k = j + gap; k >= gap && A_copy[k - gap] > tmp; k -= gap)
                    A_copy[k] = A_copy[k - gap];
                A_copy[k] = tmp;
            }
        }
    }


    gap = B_len;
    while ((gap >>= 1) > 0) {
        size_t i;
        for (i = gap; i < B_len; i++) {
            size_t j = i - gap;
            while (j + gap < B_len && B_copy[j] > B_copy[j + gap]) {
                long tmp = B_copy[j + gap];
                size_t k;
                for (k = j + gap; k >= gap && B_copy[k - gap] > tmp; k -= gap)
                    B_copy[k] = B_copy[k - gap];
                B_copy[k] = tmp;
            }
        }
    }


    size_t i = 0, j = 0;
    size_t common_len = 0;
    long *common = malloc((A_len < B_len ? A_len : B_len) * sizeof(long));
    if (common == NULL) {
        free(A_copy);
        free(B_copy);
        return res;
    }
    while (i < A_len && j < B_len) {
        if (A_copy[i] < B_copy[j]) {
            i++;
        } else if (A_copy[i] > B_copy[j]) {
            j++;
        } else {
            if (common_len == 0 || common[common_len - 1] != A_copy[i])
                common[common_len++] = A_copy[i];
            i++;
            j++;
        }
    }

    if (common_len > 0) {
        res.arr = malloc(common_len * sizeof(long));
        if (res.arr != NULL)
            __memcpy_chk(res.arr, common, common_len * sizeof(long), common_len * sizeof(long));
        res.len = common_len;
    }

    free(A_copy);
    free(B_copy);
    free(common);
    return res;
}
