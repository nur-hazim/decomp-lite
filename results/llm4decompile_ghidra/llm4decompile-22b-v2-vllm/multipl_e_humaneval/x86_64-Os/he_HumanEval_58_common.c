struct Result find_intersection(long *A, size_t A_size, long *B, size_t B_size) {
    struct Result result = {NULL, 0};
    if (A_size == 0 || B_size == 0) {
        return result;
    }

    size_t A_bytes = A_size * sizeof(long);
    size_t B_bytes = B_size * sizeof(long);

    long *A_copy = malloc(A_bytes);
    long *B_copy = malloc(B_bytes);
    if (A_copy == NULL || B_copy == NULL) {
        free(A_copy);
        free(B_copy);
        return result;
    }

    __memcpy_chk(A_copy, A, A_bytes, A_bytes);
    __memcpy_chk(B_copy, B, B_bytes, B_bytes);


    size_t gap = A_size;
    while ((gap = gap >> 1) > 0) {
        size_t i = gap;
        while (i < A_size) {
            size_t j = i;
            long tmp = A_copy[i];
            while (j >= gap && A_copy[j - gap] > tmp) {
                A_copy[j] = A_copy[j - gap];
                j -= gap;
            }
            A_copy[j] = tmp;
            i++;
        }
    }


    gap = B_size;
    while ((gap = gap >> 1) > 0) {
        size_t i = gap;
        while (i < B_size) {
            size_t j = i;
            long tmp = B_copy[i];
            while (j >= gap && B_copy[j - gap] > tmp) {
                B_copy[j] = B_copy[j - gap];
                j -= gap;
            }
            B_copy[j] = tmp;
            i++;
        }
    }


    size_t max_size = A_size < B_size ? A_size : B_size;
    long *tmp = malloc(max_size * sizeof(long));
    if (tmp == NULL) {
        free(A_copy);
        free(B_copy);
        return result;
    }

    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    while (i < A_size && j < B_size) {
        if (A_copy[i] < B_copy[j]) {
            i++;
        } else if (A_copy[i] > B_copy[j]) {
            j++;
        } else {
            if (k == 0 || tmp[k - 1] != A_copy[i]) {
                tmp[k++] = A_copy[i];
            }
            i++;
            j++;
        }
    }

    if (k > 0) {
        size_t bytes = k * sizeof(long);
        result.data = malloc(bytes);
        if (result.data != NULL) {
            __memcpy_chk(result.data, tmp, bytes, bytes);
        }
        result.size = k;
    }

    free(A_copy);
    free(B_copy);
    free(tmp);

    return result;
}
