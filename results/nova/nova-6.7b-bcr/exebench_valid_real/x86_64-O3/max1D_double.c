void func0(double *a, int n, double *max, double *min) {
    int i;
    *max = *min = a[0];
    for (i = 0; i < n; i++) {
        if (a[i] > *max) {
            *max = a[i];
        }
        if (a[i] < *min) {
            *min = a[i];
        }
    }
}
