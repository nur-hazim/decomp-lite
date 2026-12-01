double func0(struct Heap *H) {
    unsigned long int i, j, k;
    double *A;
    double x;

    k = H->size;
    if (k == 0)
        return 0.0;

    A = (double *)malloc(k * sizeof(double));
    if (A == NULL)
        return 0.0;

    heap_sort(A, H, k);

    for (i = 1; i < k; i++) {
        x = A[i];
        for (j = i - 1; j >= 0 && A[j] > x; j--)
            A[j + 1] = A[j];
        A[j + 1] = x;
    }

    if (k % 2 == 0)
        x = (A[k / 2] + A[k / 2 - 1]) / 2.0;
    else
        x = A[k / 2];

    free(A);
    return x;
}
