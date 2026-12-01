void func0(int *arr, int n) {
    int i, j, temp;
    for (i = n; i > 8; i = i / 2) {
        for (j = 8; j < i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
