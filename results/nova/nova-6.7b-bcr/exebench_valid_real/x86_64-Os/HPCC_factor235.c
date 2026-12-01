int func0(int n, int *p) {
    int i, j, k;
    p[0] = p[1] = 0;
    for (i = 2; i <= n; i++) {
        p[i] = 0;
        if (i % 2 == 0)
            p[i] = 1;
        if (i % 3 == 0)
            p[i] = 1;
        if (i % 5 == 0)
            p[i] = 1;
        if (p[i] == 0) {
            for (j = i; j > 1; j = j / 2) {
                if (j % 2 == 0)
                    p[i]++;
            }
            for (j = i; j > 1; j = j / 3) {
                if (j % 3 == 0)
                    p[i]++;
            }
            for (j = i; j > 1; j = j / 5) {
                if (j % 5 == 0)
                    p[i]++;
            }
        }
    }
    return 0;
}
