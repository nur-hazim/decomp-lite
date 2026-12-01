void func0(int n, int *a, int *s, int *t) {
    int i, j, k, l, m, o, p;
    if (*s == 0) {
        for (i = 1; i <= n; i++)
            a[i] = i;
        *s = 1;
    }
    if (*t == 1) {
        m = a[1];
        a[1] = a[2];
        a[2] = m;
        *t = 0;
    }
    if (*s == 1) {
        for (i = 1; i <= n; i++)
            if (a[i] > a[i + 1])
                break;
        if (i == n + 1)
            *s = 0;
    }
    if (*s == 0) {
        for (i = 1; i <= n; i++) {
            k = 0;
            for (j = 1; j <= n; j++)
                if (a[j] > i)
                    k++;
            if (k % 2 == 0)
                k = n - k;
            else
                k = k + 1;
            if (k * i == i * n) {
                m = a[i];
                a[i] = a[i + 1];
                a[i + 1] = m;
                *t = 1;
                break;
            }
        }
    }
}
