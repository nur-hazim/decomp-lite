void func0(int *a, int *b, int p, int r, int q, int n) {
    int i = p, j = q, k = p;
    while (i <= r && j <= n) {
        if (a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }
    while (i <= r)
        b[k++] = a[i++];
    while (j <= n)
        b[k++] = a[j++];
}
