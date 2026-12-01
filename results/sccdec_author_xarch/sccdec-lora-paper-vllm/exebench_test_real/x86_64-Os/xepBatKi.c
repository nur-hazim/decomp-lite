 void sub_112c(int *a, int n) {
    int i, j, t;
    for (i = 0; i < n - 1; i++) {
        for (j = i; j < n; j++) {
            if (a[i] < a[j]) {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
}
