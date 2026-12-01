void func0(int *arr, int n) {
    int i, j, min;
    for (i = 0; i < n - 1; i++) {
        min = arr[i];
        for (j = i; j < n; j++) {
            if (arr[j] < min) {
                min = arr[j];
                arr[j] = arr[i];
                arr[i] = min;
            }
        }
    }
}
