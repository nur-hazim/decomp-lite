int func0(int *arr, int n, int k) {
    int i, j, l;
    for (i = 1; i < n; i <<= 1) {
        if (k % (i << 1) == 0) {
            for (j = i; j < n; j += i << 1) {
                for (l = j; l < j + i; l++) {
                    arr[l + i] += arr[l];
                }
            }
        }
    }
    if (k == 0)
        arr[n] = 0;
    else
        arr[n] = arr[k];
    return arr[n];
}
