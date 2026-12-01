void func0(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < 9; i++) {
        key = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            arr[j] = key;
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}
