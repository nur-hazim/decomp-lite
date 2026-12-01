int func0(struct Array arr) {
    int i, sum = 0;
    for (i = 0; i < arr.length; i++) {
        sum += arr.A[i];
        if (sum < 0) {
            return 1;
        }
    }
    return 0;
}
