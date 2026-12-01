struct Array
removeDuplicates(struct Array A)
{
    struct Array B;
    B.size = 0;
    B.array = NULL;

    if (A.size == 0) {
        return B;
    }






    char *flags = (char *)calloc(A.size, sizeof(char));
    if (flags == NULL) {
        return B;
    }

    for (size_t i = 0; i < A.size; i++) {
        for (size_t j = i + 1; j < A.size; j++) {
            if (A.array[i] == A.array[j]) {
                flags[i] = 1;
                flags[j] = 1;
            }
        }
    }

    for (size_t i = 0; i < A.size; i++) {
        if (flags[i] != 1) {
            B.size++;
        }
    }

    if (B.size == 0) {
        free(flags);
        return B;
    }






    B.array = (long *)malloc(B.size * sizeof(long));
    if (B.array == NULL) {
        free(flags);
        return B;
    }

    size_t j = 0;
    for (size_t i = 0; i < A.size; i++) {
        if (flags[i] != 1) {
            B.array[j] = A.array[i];
            j++;
        }
    }

    free(flags);
    return B;
}
