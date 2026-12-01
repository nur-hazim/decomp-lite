struct Array func0(struct Array arr) {
    struct Array arr2;
    arr2.length = 0;
    for (size_t i = 0; i < arr.length; i++) {
        if (arr.A[i]!= 2) {
            arr2.length++;
        }
    }
    size_t j = 0;
    struct Array *arr3 = (struct Array *)malloc(arr2.length * sizeof(int));
    for (size_t i = 0; i < arr.length; i++) {
        if (arr.A[i]!= 2) {
            arr3->A[j++] = arr.A[i];
        }
    }
    arr2.A = arr3->A;
    arr2.length = arr3->length;
    return arr2;
}
