void process_arrays(int *arr1, int *arr2, int size) {
    for (int i = 1; i < size; i++) {
        for (int j = i - 1; j >= 0; j--) {
            if (arr1[j] < arr1[i]) {
                if (arr2[j] >= arr2[i]) {
                    arr2[i] = arr2[j] + 1;
                }
            }
        }
    }
}
