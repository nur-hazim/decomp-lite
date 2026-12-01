struct Array func0(struct Array arr) {
    struct Array arr2;
    arr2 = arr;
    while (1) {
        arr2 = sort(arr2);
        if (arr2.length == 0) {
            arr2.length = 0;
            arr2.size = 0;
            return arr2;
        }
        arr2 = merge(arr2);
    }
}
