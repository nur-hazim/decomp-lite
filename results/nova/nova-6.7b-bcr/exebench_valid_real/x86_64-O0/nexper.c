void func0(int n, int *a, int *flag, int *flag2) {
    int i, j, k, l, m, t, x, y;
    while (1) {
        if (*flag2 == 1) {
            for (i = 1; i <= n; i++) {
                a[i] = i;
            }
            *flag = 1;
            *flag2 = 1;
        } else if (*flag2 == 1) {
            t = a[1];
            a[1] = a[2];
            a[2] = t;
            *flag2 = 0;
        } else {
            for (i = 1; i <= n; i++) {
                for (j = i + 1; j <= n; j++) {
                    if (a[i] < 0 && a[j] < 0)
                        continue;
                    if (a[i] < 0 || a[j] < 0)
                        continue;
                    t = a[i];
                    k = i;
                    for (l = i + 1; l <= n; l++) {
                        if (a[l] - t < 0) {
                            y = l;
                            x = l;
                        }
                    }
                    a[k] = t;
                    a[y] = x;
                    *flag2 = 1;
                    break;
                }
            }
        }
    }
}
