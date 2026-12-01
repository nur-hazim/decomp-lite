ull sub_116e(ull *arr, int n, int i) {
    int j, k, m = 0, p = 1;
    while (p < n) {
        k = p << 1;
        if (i % k == 0) {
            arr[i + k - 1] += arr[i + p - 1];
        }
        p <<= 1;
        m++;
    }
    if (i == 0) {
        arr[n - 1] = 0;
    }
    for (j = 1 << (m - 1); j > 0; j >>= 1) {
        k = j << 1;
        if (i % k == 0) {
            ull t = arr[i + j - 1];
            arr[i + j - 1] = arr[i + k - 1];
            arr[i + k - 1] += t;
        }
    }
    return arr[i];
}
