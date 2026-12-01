int func0(int *arr, int n) {
    int i, j, k;
    for (i = 0, j = 1; i < n; i++) {
        if (j == 1) {
            if (arr[i] == 0) {
                arr[i] = 1;
                j = 0;
            } else {
                arr[i] = 0;
                j = 1;
            }
        }
    }
}
