 void insertionSort(int *arr, int n) {
    int i, j;
    for (i = 1; i < 9; i++) {
        j = i;
        while (j > 0 && arr[j] < arr[j - 1]) {
            swap(&arr[j], &arr[j - 1]);
            j--;
        }
    }
}
