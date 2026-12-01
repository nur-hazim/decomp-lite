 void sub_10f9(int *a, int n) {
    int i, j, k;
    for (i = 1; i < n; i++) {
        k = a[i];
        for (j = i; j > 0 && a[j - 1] > k; j--)
            a[j] = a[j - 1];
        a[j] = k;
    }
}
