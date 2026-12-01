void func0(double *a, int *n, int *k, double *d) {
    int i, j, m, n1, n2;
    int index[*n];
    for (i = 0; i < *n; i++)
        index[i] = -1;
    n1 = 0;
    n2 = *n - 1;
    while (n1 < n2) {
        while (index[n1] == -1 && n1 < n2)
            n1++;
        while (index[n2] == -1 && n1 < n2)
            n2--;
        if (n1 < n2) {
            if (a[n1] - a[n2] < 0)
                *d = *d + 1;
            else if (a[n1] - a[n2] == 0)
                *k = *k + 1;
            index[n1] = n2;
            index[n2] = n1;
        }
    }
}
