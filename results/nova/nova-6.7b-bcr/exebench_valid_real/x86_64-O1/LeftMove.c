void func0(int *arr) {
    int i, temp;
    temp = arr[8];
    for (i = 8; i > 0; i--) {
        arr[i] = arr[i - 1];
    }
    arr[0] = temp;
}
