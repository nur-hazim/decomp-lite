struct Array func0(struct Array arr) {
    struct Array arr2;
    arr2.length = arr.length;
    arr2.size = arr.size;
    arr2.A = (int *)malloc(arr2.size * sizeof(int));
    if (arr2.A == NULL) {
        return arr2;
    }
    for (size_t i = 0; i < arr2.size; i++) {
        arr2.A[i] = arr.A[i];
    }
    return arr2;
}
