 void max(double *a, int n, double *max) {
    int i;
    *max = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > *max) {
            *max = a[i];
        }
    }
}
