
struct Assistant sub_1140(long **a, int n, long m) {
    int i, j, k;
    long min = -1;
    int x[2], y[2];
    x[0] = -1;
    x[1] = 0;
    y[0] = 0;
    y[1] = -1;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] == 1) {
                for (k = 0; k < 2; k++) {
                    int i1 = i + x[k];
                    int j1 = j + y[k];
                    if (i1 >= 0 && i1 < n && j1 >= 0 && j1 < n) {
                        if (min == -1 || a[i1][j1] < min) {
                            min = a[i1][j1];
                        }
                    }
                }
            }
        }
    }
    long *b = (long *) malloc(m * sizeof(long));
    if (b == NULL) {
        return;
    }
    for (i = 0; i < m; i++) {
        b[i] = (i % 2 == 0) ? 1 : min;
    }
    struct Assistant assistant;
    assistant.a = b;
    assistant.m = m;
    return assistant;
}
