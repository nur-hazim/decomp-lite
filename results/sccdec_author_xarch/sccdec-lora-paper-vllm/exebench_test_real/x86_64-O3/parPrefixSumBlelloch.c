ull sub_1160(ull *arr, int n, int i) {
    int j, k;
    for (j = 1; j < n; j <<= 1) {
        if (i % (j << 1) == 0) {
            arr[i + j - 1] += arr[i + j - 1 + j];
        }
    }
    for (k = 1; k < i; k <<= 1) {
        if (i % (k << 1) == 0) {
            ull tmp = arr[i + k - 1];
            arr[i + k - 1] = arr[i + k - 1 + k];
            arr[i + k - 1 + k] += tmp;
        }
    }
    return arr[i];
}
