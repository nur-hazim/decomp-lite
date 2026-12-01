struct ArrayOddEven
odd_even_sort(long *A, size_t size)
{
    struct ArrayOddEven res = {.array = NULL, .size = 0};
    if (size == 0)
        return res;

    long *B = malloc(size * sizeof(long));
    long *C = malloc(((size + 1) / 2) * sizeof(long));
    if (B == NULL || C == NULL)
        goto cleanup;

    size_t k = 0;
    for (int i = 0; i < size; i++)
        if (i % 2 == 0)
            C[k++] = A[i];

    for (int i = 0; i < ((size + 1) / 2) - 1; i++)
    {
        int j = i;
        while (j >= 0 && C[j] > C[j + 1])
        {
            C[j + 1] = C[j];
            j--;
        }
        C[j + 1] = C[i];
    }

    size_t even = 0, odd = 0;
    for (int i = 0; i < size; i++)
    {
        if (i % 2 == 0)
            B[i] = C[even++];
        else
            B[i] = A[odd++];
    }

    res.array = B;
    res.size = size;
    free(C);
    return res;

cleanup:
    if (B != NULL)
        free(B);
    if (C != NULL)
        free(C);
    return res;
}
