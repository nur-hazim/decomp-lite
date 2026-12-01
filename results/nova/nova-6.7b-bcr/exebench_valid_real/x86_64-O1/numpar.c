void func0(double *a, int *n, int *k) {
    int i, j, m;
    int index[*n];
    for (i = -1; i < *n - 1; i++) {
        for (j = 0; j < i; j++)
            if (index[j] == i)
                i = index[j];
        for (m = i + 1; m < *n; m++)
            if (a[m] - a[i] < 0.0000000000001 && a[m] - a[i] > -0.0000000000001)
                index[++i] = m;
        *k = *k - 1;
    }
}
