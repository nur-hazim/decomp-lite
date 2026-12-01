int func0(int *arr, int n, int k) {
    int i, j, l, m, t;
    for (i = 1; i < n; i *= 2) {
        if (k % (i * 2) == 0) {
            for (j = 0; j < i; j++) {
                l = k + j;
                m = k + i + j;
                t = arr[l];
                arr[l] = arr[m];
                arr[m] = t;
            }
        }
    }
    if (k == 0)
        arr[n - 1] = 0;
    for (i = 1; i > 0; i *= 2) {
        if (k % (i * 2) == 0) {
            for (j = 0; j < i; j++) {
                l = k + j;
                m = k + i + j;
                t = arr[l];
                arr[l] = arr[m];
                arr[m] = t;
            }
        }
    }
    return arr[k];
}
