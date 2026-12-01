 void sub_116e(int *a, int n) {
    int i, j, t;
    for (i = 0; i < n - 1; i++) {
        t = a[i];
        for (j = i; j < n; j++) {
            if (a[j] > t) {
                t = a[j];
                a[j] = a[i];
                a[i] = t;
            }
        }
    }
}
