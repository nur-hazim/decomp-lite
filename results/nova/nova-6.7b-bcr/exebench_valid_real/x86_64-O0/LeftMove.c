void func0(int *arr) {
    int i, temp = arr[5];
    for (i = 5; i >= 0; i--) {
        arr[i] = arr[i - 1];
    }
    arr[0] = temp;
}
