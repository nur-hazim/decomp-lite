struct Array *func0(struct Array arr) {
    struct Array *arrays = (struct Array *)malloc(sizeof(struct Array));
    struct Array *sorted = NULL;
    struct Array *tmp = NULL;
    unsigned long i, j, k, l;

    for (i = 0; i < arr.length; i++) {
        tmp = (struct Array *)malloc(sizeof(struct Array));
        if (tmp == NULL) {
            return NULL;
        }

        for (j = 0; j < arr.length; j++) {
            tmp->A[j] = arr.A[j];
        }
        tmp->length = arr.length;

        for (k = i; k >= 0; k--) {
            if (tmp->A[k] < tmp->A[k + 1]) {
                tmp->A[k + 1] = tmp->A[k];
            } else {
                break;
            }
        }
        tmp->A[k + 1] = tmp->A[k];
    }

    for (l = 0; l < i; l++) {
        sorted = (struct Array *)malloc(sizeof(struct Array));
        if (sorted == NULL) {
            free(tmp);
            return NULL;
        }

        *sorted = *tmp;
        free(tmp);
    }

    free(tmp);
    return sorted;
}
