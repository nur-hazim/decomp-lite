void func0(int n, int *a, int *flag, int *flag2) {
    int i, j, k, l, m, t;
    if (*flag == 0) {
        for (i = 1; i < n; i++)
            a[i] = i;
    } else {
        *flag = 1;
        *flag2 = 1;
    }
    if (*flag2 == 1) {
        for (i = 1; i < n; i++) {
            for (j = i + 1; j < n; j++) {
                if (a[i] == a[j]) {
                    t = a[i];
                    a[i] = a[j];
                    a[j] = t;
                }
            }
        }
    }
}
