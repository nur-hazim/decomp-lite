size_t func0(int *a, size_t n) {
    size_t i, j = 0;
    for (i = 0; i < n; i++)
        if (a[i] == 2)
            j++;
    return j;
}
