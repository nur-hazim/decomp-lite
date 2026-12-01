
struct Assistant sub_1120(long **a, int n, long m) {
    int i, j;
    long min = -1;
    struct Assistant ret;
    ret.min = -1;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] == 1) {
                if (i - 1 >= 0 && j - 1 >= 0) {
                    if (min == -1 || a[i - 1][j - 1] < min) {
                        min = a[i - 1][j - 1];
                    }
                }
                if (i - 1 >= 0 && j + 1 < n) {
                    if (min == -1 || a[i - 1][j + 1] < min) {
                        min = a[i - 1][j + 1];
                    }
                }
                if (i + 1 < n && j - 1 >= 0) {
                    if (min == -1 || a[i + 1][j - 1] < min) {
                        min = a[i + 1][j - 1];
                    }
                }
                if (i + 1 < n && j + 1 < n) {
                    if (min == -1 || a[i + 1][j + 1] < min) {
                        min = a[i + 1][j + 1];
                    }
                }
            }
        }
    }
    ret.min = min;
    ret.a = (long *)malloc(m * sizeof(long));
    if (ret.a == NULL) {
        return ret;
    }
    for (i = 0; i < m; i++) {
        ret.a[i] = 1;
    }
    return ret;
}
