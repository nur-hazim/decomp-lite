void func0(double *a, int n, double *max) {
    int i;
    max[0] = a[0];
    max[1] = a[1];
    for (i = 0; i < n; i++) {
        if (max[1] < a[i]) {
            max[1] = a[i];
            max[0] = i;
        }
    }
}
