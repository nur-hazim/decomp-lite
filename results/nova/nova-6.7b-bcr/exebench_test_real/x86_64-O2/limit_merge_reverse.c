void func0(int *a, int *b, int left, int right, int start, int end) {
    int i, j, k;
    i = left;
    j = right;
    k = a[right];
    while (i < j) {
        while (i < j && a[i] <= k)
            i++;
        if (i < j)
            b[i] = a[i];
        while (i < j && a[j] >= k)
            j--;
        if (i < j)
            b[j] = a[j];
    }
    b[i] = k;
    if (start < i && end > i)
        func0(a, b, left, i - 1, start, end);
    if (start < j && end > j)
        func0(a, b, i + 1, right, start, end);
}
