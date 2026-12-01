void func0(int n, int *a, int *flag, int *cnt) {
    int i, j, k, t;
    if (*flag) {
        if (*cnt == 1) {
            for (i = 1; i <= n; i++) {
                if (a[i] == 1) {
                    t = i;
                    break;
                }
            }
            for (i = 1; i <= n; i++) {
                if (a[i] == t) {
                    t = i;
                    break;
                }
            }
            for (i = 1; i <= n; i++) {
                if (a[i] == t) {
                    k = i;
                    break;
                }
            }
            for (i = 1; i <= n; i++) {
                if (a[i] < 0)
                    a[i] = -a[i];
            }
            a[t] = k;
            *cnt = 1;
        } else {
            for (i = 2; i <= n; i++) {
                k = 0;
                for (j = 1; j <= i - 1; j++) {
                    if (a[j] > a[i])
                        k++;
                }
                if (k % 2!= i % 2) {
                    t = a[i];
                    a[i] = a[i - 1];
                    a[i - 1] = t;
                    *cnt = 1;
                }
            }
        }
    }
}
