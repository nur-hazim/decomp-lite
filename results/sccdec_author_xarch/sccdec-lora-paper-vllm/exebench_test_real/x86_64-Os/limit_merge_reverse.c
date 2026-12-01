 void sub_112c(int *a, int *b, int l, int m, int n, int o) {
    int i, j, k;
    if (m >= l && n > m) {
        for (i = o; i > 0; i--) {
            if (a[m] < a[n]) {
                b[i - 1] = a[n];
                n--;
            } else {
                b[i - 1] = a[m];
                m--;
            }
        }
    } else {
        for (i = o; i > 0; i--) {
            if (m >= l) {
                b[i - 1] = a[m];
                m--;
            } else {
                b[i - 1] = a[n];
                n--;
            }
        }
    }
}
