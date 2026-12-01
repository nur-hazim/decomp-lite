struct Result find_intersection(long *A, size_t A_size, long *B, size_t B_size) {
    struct Result result = {NULL, 0};
    if (A_size == 0 || B_size == 0) {
        return result;
    }

    long *A_copy = malloc(A_size * sizeof(long));
    long *B_copy = malloc(B_size * sizeof(long));
    if (A_copy == NULL || B_copy == NULL) {
        free(A_copy);
        free(B_copy);
        return result;
    }
    memcpy(A_copy, A, A_size * sizeof(long));
    memcpy(B_copy, B, B_size * sizeof(long));


    size_t gap = A_size;
    while ((gap = gap >> 1) > 0) {
        size_t i;
        for (i = gap; i < A_size; i += 1) {
            size_t j = i;
            long tmp = A_copy[i];
            while (j >= gap && A_copy[j - gap] > tmp) {
                A_copy[j] = A_copy[j - gap];
                j -= gap;
            }
            A_copy[j] = tmp;
        }
    }


    gap = B_size;
    while ((gap = gap >> 1) > 0) {
        size_t i;
        for (i = gap; i < B_size; i += 1) {
            size_t j = i;
            long tmp = B_copy[i];
            while (j >= gap && B_copy[j - gap] > tmp) {
                B_copy[j] = B_copy[j - gap];
                j -= gap;
            }
            B_copy[j] = tmp;
        }
    }


    long *tmp = malloc(((A_size < B_size) ? A_size : B_size) * sizeof(long));
    if (tmp == NULL) {
        free(A_copy);
        free(B_copy);
        return result;
    }


    size_t intersection_size = 0;
    size_t i = 0;
    size_t j = 0;
    while (i < A_size && j < B_size) {
        if (A_copy[i] < B_copy[j]) {
            i += 1;
        } else if (A_copy[i] > B_copy[j]) {
            j += 1;
        } else {
            if (intersection_size == 0 || tmp[intersection_size - 1] != A_copy[i]) {
                tmp[intersection_size++] = A_copy[i];
            }
            i += 1;
            j += 1;
        }
    }


    if (intersection_size > 0) {
        result.data = malloc(intersection_size * sizeof(long));
        if (result.data != NULL) {
            memcpy(result.data, tmp, intersection_size * sizeof(long));
            result.size = intersection_size;
        }
    }

    free(A_copy);
    free(B_copy);
    free(tmp);

    return result;
}
