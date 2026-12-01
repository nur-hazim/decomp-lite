void func0(int *arr) {
    int i, j, temp;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
