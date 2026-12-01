struct Array func0(struct Array arr) {
    struct Array arr2;
    arr2.length = arr.length;
    arr2.size = arr.size;
    arr2.A = (int *)malloc(arr2.size * sizeof(int));

    while (arr2.A == NULL) {
        arr2.size = arr2.size / 2;
        arr2.A = (int *)malloc(arr2.size * sizeof(int));
    }

    for (size_t i = 0; i < arr.length - 1; i++) {
        for (size_t j = i + 1; j < arr.length; j++) {
            if (arr.A[j] < arr.A[i]) {
                int temp = arr.A[i];
                arr.A[i] = arr.A[j];
                arr.A[j] = temp;
            }
        }
    }

    return arr;
}
