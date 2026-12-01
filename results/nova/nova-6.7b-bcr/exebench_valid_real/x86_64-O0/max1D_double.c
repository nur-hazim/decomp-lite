void func0(double *a, int n, double *max) {
    int i;
    max[0] = -INFINITY;
    max[1] = -1;
    for (i = 0; i < n; i++) {
        if (a[i] > max[0]) {
            max[0] = a[i];
            max[1] = i;
        }
    }
}
