int func0(void *a, size_t n) {
    if (n <= 2)
        return 0;
    int *arr = (int *)a;
    int i, j, k, t;
    int *p = (int *)malloc(n * sizeof(int));
    if (p == NULL)
        return 0;
    memcpy(p, arr, n * sizeof(int));
    for (i = 0; i < n; i++) {
        k = i;
        for (j = i + 1; j < n; j++)
            if (p[j] < p[k])
                k = j;
        t = p[k];
        p[k] = p[i];
        p[i] = t;
    }
    for (i = 0; i < n - 2; i++)
        for (j = i + 1; j < n - 1; j++) {
            t = p[i] + p[j];
            if (t == 0)
                return 1;
            if (t < 0)
                continue;
            k = n - 1;
            while (k > j) {
                if (p[k] + t == 0)
                    return 1;
                if (p[k] + t < 0)
                    break;
                k--;
            }
        }
    free(p);
    return 0;
}
