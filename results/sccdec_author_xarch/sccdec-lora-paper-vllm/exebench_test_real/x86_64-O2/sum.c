 void sum(int *sum, int n, int *a) {
    *sum = 0;
    for (int i = 0; i < n; i++) {
        *sum += a[i];
    }
}
