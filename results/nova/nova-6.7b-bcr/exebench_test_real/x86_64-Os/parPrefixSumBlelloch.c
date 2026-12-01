int func0(int *a, int n, int k) {
    int i, j, t, c = 0;
    for (i = 1; i < n; i *= 2) {
        if (k % (i * 2) == 0) {
            for (j = 0; j < i; j++) {
                t = a[i + j];
                a[i + j] = a[i + j + i];
                a[i + j + i] = t;
            }
            c++;
        }
    }
    a[n] = c;
    for (i = 1; i <= c; i *= 2) {
        if (k % (i * 2) == 0) {
            t = a[i + k % (i * 2)];
            a[i + k % (i * 2)] = a[i + k % (i * 2) + i];
            a[i + k % (i * 2) + i] = t;
        }
    }
    return a[n];
}
