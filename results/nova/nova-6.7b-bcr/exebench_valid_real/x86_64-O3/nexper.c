void func0(int n, int *a, int *s, int *t) {
    int i, j, k, l;
    for (i = 0; i < n; i++)
        a[i] = i + 1;
    *s = 0;
    *t = 1;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (a[j] > a[i])
                (*s)++;
        }
        if ((*s % 2) == 0) {
            for (j = i + 1; j < n; j++) {
                if (a[j] > a[i]) {
                    k = a[j];
                    for (l = j; l > i; l--)
                        a[l] = a[l - 1];
                    a[i] = k;
                    *t = 1;
                    break;
                }
            }
        }
    }
}
