struct Heap *func0(long long int *arr, long long int n,
                            compare_func compare) {
    long long int i, j, k, temp;
    struct Heap *heap;

    if (n == 0)
        return NULL;

    heap = (struct Heap *)malloc(sizeof(struct Heap));
    if (heap == NULL)
        return NULL;

    heap->arr = (long long int *)malloc(sizeof(long long int) * n);
    if (heap->arr == NULL)
        return NULL;

    for (i = 0; i < n; i++) {
        temp = arr[i];
        j = i;
        while (j > 0 && compare(heap->arr[j - 1], temp) > 0) {
            heap->arr[j] = heap->arr[j - 1];
            j--;
        }
        heap->arr[j] = temp;
    }

    for (i = 1; i <= n; i++) {
        k = i;
        while (k > 0 && heap->arr[k] > heap->arr[k - 1]) {
            temp = heap->arr[k];
            heap->arr[k] = heap->arr[k - 1];
            heap->arr[k - 1] = temp;
            k--;
        }
    }

    heap->size = n;
    heap->compare = compare;

    return heap;
}
