int *func0(int *a, size_t n) {
    size_t i, j;
    int *b = (int *)malloc(n * sizeof(int));
    if (b == NULL)
        return NULL;
    for (i = 0; i < n; i++)
        b[i] = a[i];
    int temp;
    bool flag = (b[0] % 2) > (b[n - 1] % 2);
    for (i = 1; i < n; i++) {
        temp = b[i];
        for (j = i - 1; j >= 0 && (flag? (b[j] % 2) > (temp % 2)
                                   : (b[j] % 2) < (temp % 2));
             j--)
            b[j + 1] = b[j];
        b[j + 1] = temp;
    }
    return b;
}
