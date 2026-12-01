struct Array
removeDuplicates(struct Array A)
{
    size_t i, j, n;
    struct Array B;

    if (A.size == 0) {
        B.size = 0;
        B.data = NULL;
        return B;
    }

    long *tmp = malloc(A.size * sizeof(long));
    if (tmp == NULL) {
        B.size = 0;
        B.data = NULL;
        return B;
    }
    __memcpy_chk((tmp),(A.data),(A.size * sizeof(long)),(A.size * sizeof(long)));


    for (i = 1; i < A.size; ++i) {
        long key = tmp[i];
        j = i - 1;
        while((j >= 0) && (tmp[j] > key)) {
            tmp[j+1] = tmp[j];
            j = j - 1;
        }
        tmp[j+1] = key;
    }


    n = 0;
    for (i = 1; i < A.size; ++i)
        if (tmp[i] != tmp[i-1])
            ++n;


    B.size = n + 1;
    B.data = malloc(B.size * sizeof(long));
    if (B.data == NULL) {
        free(tmp);
        B.size = 0;
        B.data = NULL;
        return B;
    }


    j = 0;
    B.data[j++] = tmp[0];
    for (i = 1; i < A.size; ++i)
        if (tmp[i] != tmp[i-1])
            B.data[j++] = tmp[i];

    free(tmp);

    return B;
}
