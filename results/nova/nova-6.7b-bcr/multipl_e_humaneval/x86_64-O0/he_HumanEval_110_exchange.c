char *func0(size_t n, const int *a, const int *b, size_t m) {
    size_t i, j, k = 0, l = 0;

    for (i = 0; i < n; i++)
        if (a[i] & 1)
            k++;

    for (j = 0; j < m; j++)
        if (!(b[j] & 1))
            l++;

    return l >= k? "YES" : "NO";
}
