struct Array func0(struct Array arr) {
    struct Array arr2;
    arr2.length = 0;
    arr2.size = arr.size;
    for (size_t i = 0; i < arr.length; i++) {
        if (arr2.length == 0) {
            arr2.A[arr2.length++] = arr.A[i];
        } else if (arr2.A[0] < arr.A[i]) {
            arr2.A[0] = arr.A[i];
            arr2.length = 1;
        } else if (arr2.A[0] > arr.A[i]) {
            arr2.A[0] = arr.A[i];
            arr2.length = 1;
        }
    }
    return arr2;
}
