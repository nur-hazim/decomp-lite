void func0(int *a, int *b, int left, int right, int start, int end) {
    int i, j, k;
    i = left;
    j = right;
    k = a[left];
    while (i < j) {
        while (i < j && b[j] >= k)
            j--;
        if (i < j)
            b[i++] = b[j];
        while (i < j && b[i] < k)
            i++;
        if (i < j)
            b[j--] = b[i];
    }
    b[i] = k;
    if (start < i && i > left)
        func0(a, b, left, i - 1, start, end);
    if (end > j && j < right)
        func0(a, b, j + 1, right, start, end);
}
